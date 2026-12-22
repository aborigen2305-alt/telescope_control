#include "rtc_tc.h"
#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define TINY_RTC_DS1307_ADDR    0x68
#define TINY_RTC_AT24C32_ADDR   0x50
#define TINY_RTC_EEPROM_SIZE    4096
#define TINY_RTC_EEPROM_PAGE    32

static i2c_master_dev_handle_t rtc_dev = NULL;
static i2c_master_dev_handle_t eeprom_dev = NULL;

static uint8_t dec_to_bcd(int val)
{
    return (uint8_t)(((val / 10) << 4) | (val % 10));
}

static int bcd_to_dec(uint8_t bcd)
{
    return ((bcd >> 4) * 10) + (bcd & 0x0F);
}

esp_err_t rtc_config(i2c_master_bus_handle_t bus)
{
    if (!bus) 
    {
        return ESP_ERR_INVALID_ARG;
    }

    i2c_device_config_t rtc_cfg = {
        .dev_addr_length = I2C_ADDR_BIT_LEN_7,
        .device_address = TINY_RTC_DS1307_ADDR,
        .scl_speed_hz = 100000,
    };
    esp_err_t err = i2c_master_bus_add_device(bus, &rtc_cfg, &rtc_dev);
    if (err != ESP_OK) {
        return err;
    }

    i2c_device_config_t eeprom_cfg = {
        .dev_addr_length = I2C_ADDR_BIT_LEN_7,
        .device_address = TINY_RTC_AT24C32_ADDR,
        .scl_speed_hz = 400000,
    };
    return i2c_master_bus_add_device(bus, &eeprom_cfg, &eeprom_dev);
}

esp_err_t rtc_set_time(const struct tm *tm_in)
{
    if (!rtc_dev || !tm_in)
    {
        return ESP_ERR_INVALID_ARG;
    }

    // Регістри DS1307: 0x00..0x06 у форматі BCD; біт 7 (CH) у секундах = 0 запускає генератор
    uint8_t payload[8] = {
        0x00,
        dec_to_bcd(tm_in->tm_sec) & 0x7F,
        dec_to_bcd(tm_in->tm_min),
        dec_to_bcd(tm_in->tm_hour) & 0x3F, // 24-годинний формат (біт 6 = 0)
        dec_to_bcd(tm_in->tm_wday + 1),    // DS1307: 1..7, struct tm: 0..6
        dec_to_bcd(tm_in->tm_mday),
        dec_to_bcd(tm_in->tm_mon + 1),     // DS1307: 1..12, struct tm: 0..11
        dec_to_bcd(tm_in->tm_year - 100),  // DS1307: 0..99 (2000..2099), struct tm: роки від 1900
    };

    return i2c_master_transmit(rtc_dev, payload, sizeof(payload), 100);
}

esp_err_t rtc_get_time(struct tm *tm_out)
{
    if (!rtc_dev || !tm_out) {
        return ESP_ERR_INVALID_ARG;
    }

    uint8_t start_reg = 0x00;
    uint8_t raw[7] = {0};
    esp_err_t err = i2c_master_transmit_receive(rtc_dev, &start_reg, 1, raw, sizeof(raw), 100);
    if (err != ESP_OK) {
        return err;
    }

    // Якщо біт CH (Clock Halt) = 1, годинник зупинений і час ще не виставлявся
    if (raw[0] & 0x80)
    {
        return ESP_ERR_INVALID_STATE;
    }

    memset(tm_out, 0, sizeof(*tm_out));
    tm_out->tm_sec  = bcd_to_dec(raw[0] & 0x7F);
    tm_out->tm_min  = bcd_to_dec(raw[1] & 0x7F);
    tm_out->tm_hour = bcd_to_dec(raw[2] & 0x3F);
    tm_out->tm_wday = bcd_to_dec(raw[3] & 0x07) - 1;
    tm_out->tm_mday = bcd_to_dec(raw[4] & 0x3F);
    tm_out->tm_mon  = bcd_to_dec(raw[5] & 0x1F) - 1;
    tm_out->tm_year = bcd_to_dec(raw[6]) + 100;
    return ESP_OK;
}

esp_err_t rtc_flash_read(uint16_t mem_addr, uint8_t *buf, size_t len)
{
    if (!eeprom_dev || (!buf && len > 0))
    {
        return ESP_ERR_INVALID_ARG;
    }
    if (len == 0)
    {
        return ESP_OK;
    }
    if ((size_t)mem_addr + len > TINY_RTC_EEPROM_SIZE)
    {
        return ESP_ERR_INVALID_SIZE;
    }

    // AT24C32 використовує 16-бітну адресу комірки (старший байт перший)
    uint8_t addr_bytes[2] = {
        (uint8_t)(mem_addr >> 8),
        (uint8_t)(mem_addr & 0xFF),
    };
    return i2c_master_transmit_receive(eeprom_dev, addr_bytes, 2, buf, len, 200);
}

esp_err_t rtc_flash_write(uint16_t mem_addr, const uint8_t *data, size_t len)
{
    if (!eeprom_dev || (!data && len > 0))
    {
        return ESP_ERR_INVALID_ARG;
    }
    if ((size_t)mem_addr + len > TINY_RTC_EEPROM_SIZE)
    {
        return ESP_ERR_INVALID_SIZE;
    }

    size_t written = 0;
    while (written < len)
    {
        uint16_t cur_addr = mem_addr + (uint16_t)written;
        // Не перетинаємо межу сторінки 32 байти, інакше AT24C32 перезапише початок тієї ж сторінки
        size_t page_space = TINY_RTC_EEPROM_PAGE - (cur_addr % TINY_RTC_EEPROM_PAGE);
        size_t chunk = (len - written < page_space) ? (len - written) : page_space;

        uint8_t packet[2 + TINY_RTC_EEPROM_PAGE];
        packet[0] = (uint8_t)(cur_addr >> 8);
        packet[1] = (uint8_t)(cur_addr & 0xFF);
        memcpy(&packet[2], &data[written], chunk);

        esp_err_t err = i2c_master_transmit(eeprom_dev, packet, 2 + chunk, 200);
        if (err != ESP_OK) {
            return err;
        }

        // Самокерований цикл запису AT24C32 триває до 10 мс
        vTaskDelay(pdMS_TO_TICKS(10));
        written += chunk;
    }
    return ESP_OK;
}

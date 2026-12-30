#include "rtc_tc.h"
#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "i2c_bus_tc.h"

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

int rtc_config()
{
    i2c_device_config_t rtc_cfg = {
        .dev_addr_length = I2C_ADDR_BIT_LEN_7,
        .device_address = TINY_RTC_DS1307_ADDR,
        .scl_speed_hz = 100000,
    };
    add_i2c_device(&rtc_cfg, &rtc_dev);

    i2c_device_config_t eeprom_cfg = {
        .dev_addr_length = I2C_ADDR_BIT_LEN_7,
        .device_address = TINY_RTC_AT24C32_ADDR,
        .scl_speed_hz = 400000,
    };
    add_i2c_device(&eeprom_cfg, &eeprom_dev);

    return RET_OK;
}

int rtc_set_utc_time(const struct tm *tm_in)
{
    if (!rtc_dev || !tm_in)
    {
        return RET_ERR;
    }

    // Registers DS1307: 0x00..0x06 format BCD; bit 7 (CH) in seconds = 0 run generator
    uint8_t payload[8] = {
        0x00,
        dec_to_bcd(tm_in->tm_sec) & 0x7F,
        dec_to_bcd(tm_in->tm_min),
        dec_to_bcd(tm_in->tm_hour) & 0x3F, // format 24-hours (біт 6 = 0)
        dec_to_bcd(tm_in->tm_wday + 1),    // DS1307: 1..7, struct tm: 0..6
        dec_to_bcd(tm_in->tm_mday),
        dec_to_bcd(tm_in->tm_mon + 1),     // DS1307: 1..12, struct tm: 0..11
        dec_to_bcd(tm_in->tm_year - 100),  // DS1307: 0..99 (2000..2099), struct tm: from 1900
    };
    ESP_ERROR_CHECK(i2c_master_transmit(rtc_dev, payload, sizeof(payload), 100));

    return RET_OK;
}

int rtc_get_utc_time(struct tm *tm_out)
{
    if (!rtc_dev || !tm_out)
    {
        return RET_ERR;
    }

    uint8_t start_reg = 0x00;
    uint8_t raw[7] = {0};
    ESP_ERROR_CHECK(i2c_master_transmit_receive(rtc_dev, &start_reg, 1, raw, sizeof(raw), 100));

    //Clock Halt - time unavaliable
    if (raw[0] & 0x80)
    {
        return RET_ERR;
    }

    memset(tm_out, 0, sizeof(*tm_out));
    tm_out->tm_sec  = bcd_to_dec(raw[0] & 0x7F);
    tm_out->tm_min  = bcd_to_dec(raw[1] & 0x7F);
    tm_out->tm_hour = bcd_to_dec(raw[2] & 0x3F);
    tm_out->tm_wday = bcd_to_dec(raw[3] & 0x07) - 1;
    tm_out->tm_mday = bcd_to_dec(raw[4] & 0x3F);
    tm_out->tm_mon  = bcd_to_dec(raw[5] & 0x1F) - 1;
    tm_out->tm_year = bcd_to_dec(raw[6]) + 100;

    return RET_OK;
}

static void utc_to_local_tm(int year, int mon, int day, int hour, int min, int sec, struct tm* out_local)
{
    int y = year - (mon <= 2);
    int era = (y >= 0 ? y : y - 399) / 400;
    unsigned yoe = (unsigned)(y - era * 400);
    unsigned doy = (153 * (mon + (mon > 2 ? -3 : 9)) + 2) / 5 + (unsigned)day - 1;
    unsigned doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
    int64_t days = (int64_t)era * 146097 + (int64_t)doe - 719468;

    time_t utc_epoch = (time_t)(days * 86400LL + hour * 3600LL + min * 60LL + sec);
    localtime_r(&utc_epoch, out_local);
}

int rtc_get_local_time(struct tm *tm_out)
{
    int ret = rtc_get_utc_time(tm_out);
    if (ret != RET_OK) return ret;

    utc_to_local_tm(tm_out->tm_year + 1900, tm_out->tm_mon + 1,
        tm_out->tm_mday, tm_out->tm_hour, tm_out->tm_min, tm_out->tm_sec, tm_out);

    return RET_OK;
}

int calc_tm_wday(int year, int month, int day)
{
    static const int offset[12] = { 0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4 };
    if (month < 3) {
        year -= 1;
    }
    return (year + year / 4 - year / 100 + year / 400 + offset[month - 1] + day) % 7;
}

int rtc_flash_read(uint16_t mem_addr, uint8_t *buf, uint16_t len)
{
    if (!eeprom_dev || (!buf && len > 0))
    {
        return RET_ERR;
    }
    if (len == 0)
    {
        return RET_OK;
    }
    if (mem_addr + len > TINY_RTC_EEPROM_SIZE)
    {
        return RET_ERR;
    }

    // AT24C32 has 16-bit address for cell (MSB-first)
    uint8_t addr_bytes[2] = {
        (uint8_t)(mem_addr >> 8),
        (uint8_t)(mem_addr & 0xFF),
    };
    ESP_ERROR_CHECK(i2c_master_transmit_receive(eeprom_dev, addr_bytes, 2, buf, len, 200));

    return RET_OK;
}

int rtc_flash_write(uint16_t mem_addr, const uint8_t *data, uint16_t len)
{
    if (!eeprom_dev || (!data && len > 0))
    {
        return RET_ERR;
    }
    if (mem_addr + len > TINY_RTC_EEPROM_SIZE)
    {
        return RET_ERR;
    }

    uint16_t written = 0;
    while (written < len)
    {
        uint16_t cur_addr = mem_addr + written;
        // write by page 32 bytes
        uint16_t page_space = TINY_RTC_EEPROM_PAGE - (cur_addr % TINY_RTC_EEPROM_PAGE);
        uint16_t chunk = (len - written < page_space) ? (len - written) : page_space;

        uint8_t packet[2 + TINY_RTC_EEPROM_PAGE];
        packet[0] = (uint8_t)(cur_addr >> 8);
        packet[1] = (uint8_t)(cur_addr & 0xFF);
        memcpy(&packet[2], &data[written], chunk);

        ESP_ERROR_CHECK(i2c_master_transmit(eeprom_dev, packet, 2 + chunk, 200));

        // delay for end of write
        vTaskDelay(pdMS_TO_TICKS(10));
        written += chunk;
    }

    return RET_OK;
}

#pragma once

#include "types_tc.h"

#include <stddef.h>
#include <time.h>
#include "esp_err.h"
#include "driver/i2c_master.h"

esp_err_t rtc_config(i2c_master_bus_handle_t bus);

// Робота з датою і часом (DS1307, стандартна структура struct tm)
esp_err_t rtc_set_time(const struct tm *tm_in);
esp_err_t rtc_get_time(struct tm *tm_out);

// Читання і запис пам'яті (AT24C32, 0..4095 байт)
esp_err_t rtc_flash_read(uint16_t mem_addr, uint8_t *buf, size_t len);
esp_err_t rtc_flash_write(uint16_t mem_addr, const uint8_t *data, size_t len);

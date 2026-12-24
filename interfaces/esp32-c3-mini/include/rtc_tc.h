#pragma once

#include "types_tc.h"

#include <time.h>

int rtc_config();

int rtc_set_time(const struct tm* tm_in);
int rtc_get_time(struct tm* tm_out);

// mem read/write (AT24C32, 0..4095B)
int rtc_flash_read(uint16_t mem_addr, uint8_t* buf, uint16_t len);
int rtc_flash_write(uint16_t mem_addr, const uint8_t* data, uint16_t len);

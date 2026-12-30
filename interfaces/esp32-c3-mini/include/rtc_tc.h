#pragma once

#include "types_tc.h"

#include <time.h>

int rtc_config();

int rtc_set_utc_time(const struct tm* tm_in);
int rtc_get_utc_time(struct tm* tm_out);
int rtc_get_local_time(struct tm* tm_out);

void utc_to_local_tm(int year, int mon, int day, int hour, int min, int sec, struct tm* out_local);
int calc_tm_wday(int year, int month, int day);

// mem read/write (AT24C32, 0..4095B)
int rtc_flash_read(uint16_t mem_addr, uint8_t* buf, uint16_t len);
int rtc_flash_write(uint16_t mem_addr, const uint8_t* data, uint16_t len);

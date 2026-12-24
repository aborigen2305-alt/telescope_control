#pragma once

#include "types_tc.h"

void draw_mode_label(const char* text);
void draw_gps_icon();
void on_gps_ready(const gps_fix_t* gps_fix);

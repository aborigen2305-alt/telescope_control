#pragma once

#include "types_tc.h"

int gps_config();
int gps_get_last_fix(gps_fix_t* out_fix);

void gps_pause();
void gps_resume();
bool gps_is_paused();

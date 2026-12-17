#pragma once

#include "types_tc.h"

int main_timer_config();

int add_timer(const main_timer_param_t* param, uint32_t* out_id);
int remove_timer(uint32_t id);

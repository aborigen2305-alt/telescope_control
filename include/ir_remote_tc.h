#pragma once

#include "types_tc.h"

const char* button_to_string(remote_button_t btn);

const char* button_event_to_string(remote_button_event_t btn_event);

void on_ir_remote_data(uint16_t addr, uint16_t cmd, remote_button_event_t btn_event);

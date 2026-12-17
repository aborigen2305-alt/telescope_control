#pragma once

#include "types_tc.h"

void interpret_input(const remote_event_t* rmt_event, command_param_t* out_cmd);

int set_mode(telescope_mode_t mode);

#pragma once

#include "types_tc.h"
#include "driver/i2c_types.h"
#include "driver/i2c_master.h"

void add_i2c_device(const i2c_device_config_t* dev_cfg, i2c_master_dev_handle_t* out_dev_handle);

i2c_master_bus_handle_t get_bus_handle();

int i2c_bus_config();

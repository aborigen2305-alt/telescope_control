#include "i2c_bus_tc.h"

#include "freertos/FreeRTOS.h"

#define I2C_PORT        I2C_NUM_0
#define PIN_SDA         GPIO_NUM_8
#define PIN_SCL         GPIO_NUM_9

static i2c_master_bus_handle_t i2c_bus_handle;

void add_i2c_device(const i2c_device_config_t *dev_cfg, i2c_master_dev_handle_t *out_dev_handle)
{
    ESP_ERROR_CHECK(i2c_master_bus_add_device(i2c_bus_handle, dev_cfg, out_dev_handle));
}

i2c_master_bus_handle_t get_bus_handle()
{
    return i2c_bus_handle;
}

int i2c_bus_config()
{
    i2c_master_bus_config_t bus_cfg = {
        .i2c_port = I2C_PORT,
        .sda_io_num = PIN_SDA,
        .scl_io_num = PIN_SCL,
        .clk_source = I2C_CLK_SRC_DEFAULT,
        .glitch_ignore_cnt = 7,
        .flags.enable_internal_pullup = true,
    };

    ESP_ERROR_CHECK(i2c_new_master_bus(&bus_cfg, &i2c_bus_handle));

    return RET_OK;
}

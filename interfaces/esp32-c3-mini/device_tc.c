#include "device_tc.h"

#include "driver/gpio.h"
#include "ir_nec.h"
#include "motor.h"
#include "cmd_mngr_tc.h"
#include "main_timer_tc.h"
#include "log_tc.h"
#include "i2c_bus_tc.h"
#include "displays_tc.h"
#include "rtc_tc.h"
#include "gps_tc.h"

/* BLE
#include "nvs_flash.h"
#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"
#include "host/ble_hs.h"
*/




int device_config(on_ir_remote_data_t* ir_remote_data_callback)
{
    tc_log_level_set("", LOG_LVL_INFO); // global log level
    
    // Local time for Ukraine
    setenv("TZ", "EET-2EEST,M3.5.0/3,M10.5.0/4", 1);
    tzset();

    i2c_bus_config();
    displays_config();

    draw_hello();

    cmd_mngr_config();

    set_on_ir_remote_data(ir_remote_data_callback);
    gpio_install_isr_service(0);
    ir_config();

    main_timer_config();

    motor_config();

    rtc_config();
    gps_config();

    clean_display(0);
    command_param_t command;
    command.command = CMD_MODE_CHANGE;
    command.telescope_mode_params.mode = MODE_FAST_SPEED;
    send_command(&command);

    return RET_OK;
}

int device_run()
{
    return RET_OK;
}

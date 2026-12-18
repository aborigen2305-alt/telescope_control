#include "device_tc.h"

#include "driver/gpio.h"
#include "ir_nec.h"
#include "motor.h"
#include "cmd_mngr_tc.h"
#include "main_timer_tc.h"
#include "log_tc.h"

/* BLE
#include "nvs_flash.h"
#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"
#include "host/ble_hs.h"
*/




int device_config(on_ir_remote_data_t* ir_remote_data_callback)
{
    tc_log_level_set("", LOG_LVL_INFO); // global log level
    set_on_ir_remote_data(ir_remote_data_callback);
    gpio_install_isr_service(0);
    cmd_mngr_config();
    ir_config();
    motor_config();
    main_timer_config();
    return RET_OK;
}

int device_run()
{
    return RET_OK;
}

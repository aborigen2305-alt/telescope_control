#include "device_tc.h"

#include "driver/gpio.h"
#include "ir_nec.h"
#include "motor.h"
#include "cmd_mngr_tc.h"

/* BLE
#include "nvs_flash.h"
#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"
#include "host/ble_hs.h"
*/




int device_config(on_ir_remote_data_t* ir_remote_data_callback)
{
    set_on_ir_remote_data(ir_remote_data_callback);
    gpio_install_isr_service(0);
    cmd_mngr_config();
    ir_config();
    motor_config();
    return RET_OK;
}

int device_run()
{
    return RET_OK;
}

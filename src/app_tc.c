#include "app_tc.h"
#include "device_tc.h"
#include "ir_remote_tc.h"
#include "cmd_mngr_tc.h"
#include "mode_tc.h"

int app_config()
{
    return device_config(&on_ir_remote_data);
}

int app_run()
{
    return device_run();
}

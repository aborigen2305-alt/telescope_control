#include "app_tc.h"

void app_main()
{
    if (app_config() == RET_OK)
    {
        app_run();
    }
}

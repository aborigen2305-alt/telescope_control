#include "cmd_mngr_tc.h"

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "ir_remote_tc.h"
#include "config_tc.h"
#include "motor.h"
#include "mode_tc.h"
#include "log_tc.h"
#include "displays_tc.h"
#include "screen_tc.h"
#include "rtc_tc.h"
#include "gps_tc.h"

//#define CMD_MNGR_LOG_ENABLE
#ifdef CMD_MNGR_LOG_ENABLE
static char* LOG_TAG = "CMD_MNGR";
#endif

static QueueHandle_t cmd_queue;

void send_command(const command_param_t *command)
{
    xQueueSend(cmd_queue, command, portMAX_DELAY);
}

static void cmd_task(void *arg)
{
    command_param_t command;
    while (1) 
    {
        if (xQueueReceive(cmd_queue, &command, portMAX_DELAY) == pdTRUE)
        {
            switch (command.command)
            {
            case CMD_MOTOR_ACTION:
                motor_action(command.motor_action_params);
                break;

            case CMD_MODE_CHANGE:
                set_mode(command.telescope_mode_params.mode);
                draw_mode_label(get_mode_label());
                draw_gps_icon();
                break;

            case CMD_GPS_READY:
                on_gps_ready(&command.gps_fix); // to display
                break;

            case CMD_GPS_PAUSE:
                if (command.paused)
                {
                    gps_pause();
                }
                else
                {
                    gps_resume();
                }
                break;

            case CMD_SET_DATE_TIME:
                rtc_set_utc_time(&command.gps_fix.utc_tm);
                break;

            case CMD_SET_COORD:
                break;

            case CMD_SET_OPTION:
                break;
            
            default:
                break;
            }
        }
    }
}

int cmd_mngr_config()
{
    cmd_queue = xQueueCreate(8, sizeof(command_param_t));
    xTaskCreate(cmd_task, "cmd_task", 4096, NULL, 5, NULL);

    return RET_OK;
}

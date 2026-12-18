#include "modes_tc.h"
#include "config_tc.h"
#include "main_timer_tc.h"
#include "cmd_mngr_tc.h"
#include "ir_remote_tc.h"
#include "log_tc.h"

static uint32_t long_press_timer = 0;

static const char* LOG_TAG = "FST_SPD";

static void motor_action(const remote_event_t *rmt_event, command_param_t *out_cmd,
    motor_id_t mtr, uint16_t dir, uint16_t max_speed)
{
    out_cmd->command = CMD_MOTOR_ACTION;
    out_cmd->motor_action_params = get_motor_action_params(mtr, dir);
    if (rmt_event->event == RMT_BTN_EV_PRESS)
    {
        out_cmd->motor_action_params.enable = 1;
        out_cmd->motor_action_params.max_speed = max_speed;
    }
    else
    {
        out_cmd->motor_action_params.enable = 0;
    }
}

static void on_long_press(void* arg)
{
    long_press_timer = 0;

    remote_button_t btn = (remote_button_t)arg;

    LOGI(LOG_TAG, "Long press btn: %s", button_to_string(btn));

    if (btn == RMT_BTN_STAR)
    {
        command_param_t command = {0};
        command.command = CMD_MODE_CHANGE;
        command.telescope_mode_params.mode = MODE_CALIBRATION;
        send_command(&command);
    }
}

void fast_speed_mode(const remote_event_t *rmt_event, command_param_t *out_cmd)
{
    switch (rmt_event->button)
    {
    case RMT_BTN_LEFT:
        motor_action(rmt_event, out_cmd, MTR_ID_AZIMUTH, AZM_LEFT_DIRECT, 6400);
        break;

    case RMT_BTN_RIGHT:
        motor_action(rmt_event, out_cmd, MTR_ID_AZIMUTH, AZM_RIGHT_DIRECT, 6400);
        break;

    case RMT_BTN_UP:
        motor_action(rmt_event, out_cmd, MTR_ID_VERT, VRT_UP_DIRECT, 1600);
        break;

    case RMT_BTN_DOWN:
        motor_action(rmt_event, out_cmd, MTR_ID_VERT, VRT_DOWN_DIRECT, 1600);
        break;

    case RMT_BTN_STAR:
        if (rmt_event->event == RMT_BTN_EV_PRESS)
        {
            const main_timer_param_t timer_prm = {
                .event = &on_long_press, 
                .periodic = 0, 
                .time_ms = 3000, 
                .arg = (void*)RMT_BTN_STAR
            };
            if (add_timer(&timer_prm, &long_press_timer) == RET_ERR)
            {
                LOGW(LOG_TAG, "add_timer error");
            }
            else
            {
                LOGI(LOG_TAG, "add_timer ok");
            }
        }
        else if (long_press_timer != 0 && remove_timer(long_press_timer) == RET_OK)
        {
            LOGI(LOG_TAG, "timer removed");
            //
        }
        break;
    
    default:
        break;
    }
}

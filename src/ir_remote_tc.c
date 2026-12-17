#include "ir_remote_tc.h"
#include "mode_tc.h"
#include "cmd_mngr_tc.h"

// std nuc remote
#define RMTADDR 0XFF00
#define RMTBTN_1 0X45
#define RMTBTN_2 0X46
#define RMTBTN_3 0X47
#define RMTBTN_4 0X44
#define RMTBTN_5 0X40
#define RMTBTN_6 0X43
#define RMTBTN_7 0X07
#define RMTBTN_8 0X15
#define RMTBTN_9 0X09
#define RMTBTN_0 0X19
#define RMTBTN_STAR 0X16
#define RMTBTN_SHARP 0X0D
#define RMTBTN_LEFT 0X08
#define RMTBTN_RIGHT 0X5A
#define RMTBTN_UP 0X18
#define RMTBTN_DOWN 0X52
#define RMTBTN_OK 0X1C

remote_button_t button_from_ir_data(uint16_t addr, uint16_t cmd)
{
    if (addr == RMTADDR)
    {
        switch (cmd)
        {
        case RMTBTN_1:
            return RMT_BTN_1;
            break;
        case RMTBTN_2:
            return RMT_BTN_2;
            break;
        case RMTBTN_3:
            return RMT_BTN_3;
            break;
        case RMTBTN_4:
            return RMT_BTN_4;
            break;
        case RMTBTN_5:
            return RMT_BTN_5;
            break;
        case RMTBTN_6:
            return RMT_BTN_6;
            break;
        case RMTBTN_7:
            return RMT_BTN_7;
            break;
        case RMTBTN_8:
            return RMT_BTN_8;
            break;
        case RMTBTN_9:
            return RMT_BTN_9;
            break;
        case RMTBTN_0:
            return RMT_BTN_0;
            break;
        case RMTBTN_STAR:
            return RMT_BTN_STAR;
            break;
        case RMTBTN_SHARP:
            return RMT_BTN_SHARP;
            break;
        case RMTBTN_LEFT:
            return RMT_BTN_LEFT;
            break;
        case RMTBTN_RIGHT:
            return RMT_BTN_RIGHT;
            break;
        case RMTBTN_UP:
            return RMT_BTN_UP;
            break;
        case RMTBTN_DOWN:
            return RMT_BTN_DOWN;
            break;
        case RMTBTN_OK:
            return RMT_BTN_OK;
            break;
        };
    }

    return RMT_BTN_NONE;
}

const char* button_to_string(remote_button_t btn)
{
    const char* buttons_str[] = {
        "<none>", "1", "2", "3", "4", "5", "6", "7", "8", "9", "0", "*", "#", "<", ">", "^", "v", "OK"
    };

    if (btn <= RMT_BTN_OK) // check for overflow
    {
        return buttons_str[btn];
    }

    return "<bad button>";
}

const char* button_event_to_string(remote_button_event_t btn_event)
{
    switch (btn_event)
    {
    case RMT_BTN_EV_PRESS:
        return "PRESS";
        break;
    case RMT_BTN_EV_HOLD:
        return "HOLD";
        break;
    case RMT_BTN_EV_RELEASE:
        return "RELEASE";
        break;
    
    default:
        return "<bad rmt button event>";
        break;
    }
}

void on_ir_remote_data(uint16_t addr, uint16_t cmd, remote_button_event_t btn_event)
{
    const uint16_t filter = RMT_BTN_EV_PRESS | RMT_BTN_EV_RELEASE;
    if (!(btn_event & filter)) return;

    remote_button_t btn = button_from_ir_data(addr, cmd);
    remote_event_t remote_event = {btn, btn_event};

    command_param_t command;
    interpret_input(&remote_event, &command);

    send_command(&command);
}

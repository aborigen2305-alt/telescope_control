#pragma once

#include <stdint.h>
#include <stdbool.h>
#include <time.h>

#define RET_OK 0
#define RET_ERR 1

// IR

typedef enum: uint16_t
{
    RMT_BTN_NONE = 0,
    RMT_BTN_1,
    RMT_BTN_2,
    RMT_BTN_3,
    RMT_BTN_4,
    RMT_BTN_5,
    RMT_BTN_6,
    RMT_BTN_7,
    RMT_BTN_8,
    RMT_BTN_9,
    RMT_BTN_0,
    RMT_BTN_STAR,
    RMT_BTN_SHARP,
    RMT_BTN_LEFT,
    RMT_BTN_RIGHT,
    RMT_BTN_UP,
    RMT_BTN_DOWN,
    RMT_BTN_OK
}
remote_button_t;

typedef enum: uint16_t
{
    RMT_BTN_EV_PRESS = 0x0001,
    RMT_BTN_EV_HOLD = 0x0002,
    RMT_BTN_EV_RELEASE = 0x0004
}
remote_button_event_t;

typedef struct
{
    remote_button_t button;
    remote_button_event_t event;
}
remote_event_t;

typedef void (on_ir_remote_data_t)(uint16_t addr, uint16_t cmd, remote_button_event_t event);

// MOTOR

typedef struct
{
    uint16_t id; // 0 or 1
    uint16_t enable; // 0 - off, 1 - on
    uint16_t direction; // 0 or 1
    uint16_t speed;
    uint32_t target_steps;
    uint16_t max_speed;
    uint16_t acceleration;
}
motor_action_params_t;

typedef enum: uint16_t
{
    MTR_ID_VERT = 0,
    MTR_ID_AZIMUTH
}
motor_id_t;

typedef enum: uint16_t
{
    VRT_UP_DIRECT = 0,
    VRT_DOWN_DIRECT
}
vert_direction_t;

typedef enum: uint16_t
{
    AZM_LEFT_DIRECT = 0,
    AZM_RIGHT_DIRECT
}
azimuth_direction_t;

#define INIT_MTR_VRT_SPEED 800
#define INIT_MTR_AZM_SPEED 800

// MODE

typedef enum: uint16_t // add new mode only in the end (see mode_tc.c)
{
    MODE_ERROR = 0,
    MODE_FAST_SPEED,
    MODE_CONST_SPEED,
    MODE_SELECT_CONST_SPEED,
    MODE_CALIBRATION, // to select South and additional azimuth adjustment
    MODE_STAR_TREKING,
    MODE_CONFIG,
    MODE_ENTER_VALUE,

    MODE_ENUM_COUNT  // MUST BE LAST! it isn't mode
}
telescope_mode_t;

typedef enum: uint16_t
{
    TM_CMD_NONE = 0,
    TM_CMD_OK,
    TM_CMD_CANCEL
}
telescope_mode_params_res_t;

typedef struct
{
    telescope_mode_t mode;
    telescope_mode_params_res_t result;
}
telescope_mode_params_t;

// GPS

typedef struct
{
    bool valid;
    uint8_t satellites; // Кількість супутників, що використовуються у фіксації
    double lat;         // Десяткові градуси (північ +, південь -)
    double lon;         // Десяткові градуси (схід +, захід -)
    struct tm utc_tm;
} 
gps_fix_t;

// OPTIONS

typedef struct
{
    char key[24];
    char val[40];
}
raw_option_t;


// COMMAND

typedef enum: uint16_t
{
    CMD_NONE = 0,
    CMD_MOTOR_ACTION,
    CMD_MODE_CHANGE,
    CMD_GPS_READY,
    CMD_GPS_PAUSE,
    CMD_SET_DATE_TIME,
    CMD_SET_COORD,
    CMD_SET_OPTION
}
commands_t;

typedef struct
{
    commands_t command;
    union
    {
        motor_action_params_t motor_action_params;
        telescope_mode_params_t telescope_mode_params;
        gps_fix_t gps_fix;
        raw_option_t raw_option;
        bool paused;
    };
    
}
command_param_t;

typedef void (interpret_input_t)(const remote_event_t* rmt_event, command_param_t* out_cmd);

// MAIN TIMER

typedef void (on_main_timer_t)(void* arg);

typedef struct 
{
    int32_t time_ms;
    uint16_t periodic;
    on_main_timer_t* event;
    void* arg;
}
main_timer_param_t;

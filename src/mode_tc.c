#include "mode_tc.h"
#include "modes_tc.h"
#include "cmd_mngr_tc.h"

static interpret_input_t* modes_cb[MODE_ENUM_COUNT] = {
    0,                  // MODE_ERROR
    &fast_speed_mode,   // MODE_FAST_SPEED
    0,                  // MODE_CONST_SPEED
    0,                  // MODE_SELECT_CONST_SPEED
    &calibration_mode,  // MODE_CALIBRATION
    0,                  // MODE_STAR_TREKING
    0,                  // MODE_CONFIG
    0                   // MODE_ENTER_VALUE
};

static char* mode_labels[] = {
    "ЗРАДА",
    "Вільний",
    "Сталий",
    "Вибір сталого",
    "Калібрування",
    "Спостереження",
    "Налаштування",
    "Введення"
};

static telescope_mode_t telescope_mode = MODE_FAST_SPEED;

void interpret_input(const remote_event_t *rmt_event, command_param_t* out_cmd)
{
    interpret_input_t* func = modes_cb[telescope_mode];
    if (func) func(rmt_event, out_cmd);
}

int set_mode(telescope_mode_t mode)
{
    telescope_mode = mode;

    return RET_OK;
}

const char* get_mode_label()
{
    return mode_labels[telescope_mode];
}

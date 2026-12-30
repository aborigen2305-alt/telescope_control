#include "config_tc.h"

static const uint16_t g_motor_ids[] = {0, 1}; // vertical, azimuth
static const uint16_t g_vert_direction[] = {0, 1}; // up, down
static const uint16_t g_azimuth_direction[] = {0, 1}; // left, right
static uint16_t g_motor_speed[2] = {INIT_MTR_VRT_SPEED, INIT_MTR_VRT_SPEED}; // vertical, azimuth

// vert ~397 steps per degree // ~3969 steps pre 10 degrees // 39692 per 100
// azim ~559 steps per degree // ~5594 steps pre 10 degrees // 55941 per 100

// vert ~25 steps per degree // 0˚ 2,4' per step
// azim ~35 steps per degree // 0˚ 1' 42,84" (1,714') per step

motor_action_params_t get_motor_action_params(motor_id_t id, uint16_t direction)
{
    motor_action_params_t params = {0};
    if (id > 1 || direction > 1) return params;
    params.id = g_motor_ids[id];
    params.speed = g_motor_speed[id];
    if (id == MTR_ID_VERT)
    {
        params.direction = g_vert_direction[direction];
    }
    else
    {
        params.direction = g_azimuth_direction[direction];
    }
    params.acceleration = 1600;

    return params;
}

#include "motor.h"

#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "driver/ledc.h"
#include "esp_timer.h"
#include "esp_attr.h"
#include "log_tc.h"

#define MTR0_STEP_GPIO     GPIO_NUM_1
#define MTR0_DIR_GPIO      GPIO_NUM_2
#define MTR0_ENABLE_GPIO   GPIO_NUM_5

#define MTR1_STEP_GPIO     GPIO_NUM_3
#define MTR1_DIR_GPIO      GPIO_NUM_4
#define MTR1_ENABLE_GPIO   GPIO_NUM_6

#define LEDC_TIMER0         LEDC_TIMER_0
#define LEDC_TIMER1         LEDC_TIMER_1
#define LEDC_MODE           LEDC_LOW_SPEED_MODE
#define LEDC_OUTPUT0_IO     MTR0_STEP_GPIO
#define LEDC_OUTPUT1_IO     MTR1_STEP_GPIO
#define LEDC_CHANNEL0       LEDC_CHANNEL_0
#define LEDC_CHANNEL1       LEDC_CHANNEL_1
#define LEDC_DUTY_RES       LEDC_TIMER_8_BIT    // max 255
#define LEDC_DUTY_VAL       127                 // 50%
#define LEDC_FREQUENCY      800                 

#define MAX_MOTOR_ID        1
#define MAX_SPEED           9600

#define RAMP_TICK_US        10000

typedef struct
{
    uint16_t step_gpio;
    uint16_t dir_gpio;
    uint16_t enable_gpio;
    uint16_t ledc_chanel;
    uint16_t ledc_timer;
}
motor_hw_id_t;

// Структура стану крокового двигуна
typedef struct 
{
    uint16_t id;

    volatile int32_t position;
    volatile uint32_t current_steps;
    volatile uint32_t target_steps;
    volatile bool is_moving;
    volatile bool is_stoping;

    uint16_t direction;
    uint16_t min_speed;
    uint16_t max_speed;
    uint16_t acceleration;
    float current_speed;
} 
stepper_ctrl_t;

static const char* LOG_TAG = "MOTORS";

static const uint16_t g_motor_enable[] = {0, LEDC_DUTY_VAL};
static const motor_hw_id_t g_motor_id[] = {
    {MTR0_STEP_GPIO, MTR0_DIR_GPIO, MTR0_ENABLE_GPIO, LEDC_CHANNEL0, LEDC_TIMER0}, 
    {MTR1_STEP_GPIO, MTR1_DIR_GPIO, MTR1_ENABLE_GPIO, LEDC_CHANNEL1, LEDC_TIMER1}};

static stepper_ctrl_t stepper[2] = {{0}, {0}};
static esp_timer_handle_t ramp_timer[2] = {NULL, NULL};

static motor_action_params_t next_motor_action[2];
static volatile bool is_next_motor_action[2] = {false, false};

int motor_action(motor_action_params_t param)
{
    if (param.id > MAX_MOTOR_ID || param.enable > 1 ||
        param.direction > 1 || param.speed > MAX_SPEED) return RET_ERR;
    const motor_hw_id_t* motor_id = &(g_motor_id[param.id]);

    //LOGI(LOG_TAG, "id: %d", param.id);

    if (stepper[param.id].is_stoping && !param.enable && is_next_motor_action[param.id])
    {
        is_next_motor_action[param.id] = false;
    }

    if (stepper[param.id].is_moving)
    {
        if (param.enable)
        {
            next_motor_action[param.id] = param;
            is_next_motor_action[param.id] = true;
            return RET_OK;
        }
        else if (stepper[param.id].current_speed > stepper[param.id].min_speed)
        {
            stepper[param.id].target_steps = 0;
            stepper[param.id].is_stoping = true;
            return RET_OK;
        }
    }

    if (param.enable)
    {
        stepper[param.id].min_speed = param.speed;
        stepper[param.id].max_speed = param.max_speed;
        stepper[param.id].acceleration = param.acceleration;
        stepper[param.id].target_steps = param.target_steps;
        stepper[param.id].direction = param.direction;

        if (param.id == 0)
        {
            stepper[param.id].direction ^= (1U << 0);
        }

        stepper[param.id].current_speed = (float)param.speed;
        gpio_set_level(motor_id->dir_gpio, param.direction);
        ledc_set_freq(LEDC_MODE, motor_id->ledc_timer, param.speed);
        stepper[param.id].is_moving = true;
        stepper[param.id].current_steps = 0;
    
        ledc_set_duty(LEDC_MODE, motor_id->ledc_chanel, g_motor_enable[param.enable]);
        ledc_update_duty(LEDC_MODE, motor_id->ledc_chanel);

        esp_timer_start_periodic(ramp_timer[param.id], RAMP_TICK_US);

        return RET_OK;
    }

    ledc_set_duty(LEDC_MODE, motor_id->ledc_chanel, g_motor_enable[param.enable]);
    ledc_update_duty(LEDC_MODE, motor_id->ledc_chanel);
    stepper[param.id].is_moving = false;

    return RET_OK;
}

static void IRAM_ATTR step_isr_handler(void* arg)
{
    stepper_ctrl_t* stepper = (stepper_ctrl_t*)arg;
    if (!stepper->is_moving) return;

    stepper->current_steps++;
    if (stepper->direction)
    {
        stepper->position++;
    }
    else
    {
        stepper->position--;
    }

    if (stepper->target_steps > 0 && stepper->current_steps >= stepper->target_steps) 
    {
        ledc_stop(LEDC_MODE, g_motor_id[stepper->id].ledc_chanel, 0);
        stepper->is_moving = false;
    }
}

static void ramp_timer_callback(void* arg)
{
    stepper_ctrl_t* stepper = (stepper_ctrl_t*)arg;
    if (!stepper->is_moving)
    {
        esp_timer_stop(ramp_timer[stepper->id]);
        return;
    }

    LOGI(LOG_TAG, "id: %d, cur. speed: %f, cur. step: %d, pos: %d", 
        stepper->id, stepper->current_speed, stepper->current_steps, stepper->position);

    float v_curr = stepper->current_speed;
    float v_min = (float)stepper->min_speed;
    float accel = (float)stepper->acceleration;
    float dt = RAMP_TICK_US / 1000000.0f;

    if (stepper->target_steps > 0)
    {
        uint32_t done = stepper->current_steps;
        uint32_t remaining = (stepper->target_steps > done) ? (stepper->target_steps - done) : 0;

        if (remaining == 0) 
        {
            ledc_stop(LEDC_MODE, g_motor_id[stepper->id].ledc_chanel, 0);
            stepper->is_moving = false;

            // TODO: use semaphore
            if (is_next_motor_action[stepper->id])
            {
                motor_action(next_motor_action[stepper->id]);
                is_next_motor_action[stepper->id] = false;
            }
            else
            {
                esp_timer_stop(ramp_timer[stepper->id]);
            }
            return;
        }

        uint32_t decel_steps = 0;
        if (v_curr > v_min) 
        {
            decel_steps = (uint32_t)((v_curr * v_curr - v_min * v_min) / (2.0f * accel));
        }

        if (remaining <= decel_steps)
        {
            v_curr -= accel * dt;
            if (v_curr < v_min) v_curr = v_min;
        } 
        else if (v_curr < (float)stepper->max_speed)
        {
            v_curr += accel * dt;
            if (v_curr > (float)stepper->max_speed) v_curr = (float)stepper->max_speed;
        }

        stepper->current_speed = v_curr;
        ledc_set_freq(LEDC_MODE, g_motor_id[stepper->id].ledc_timer, (uint32_t)v_curr);
    }
    else
    {
        if (stepper->is_stoping)
        {
            if (stepper->current_speed <= stepper->min_speed)
            {
                ledc_stop(LEDC_MODE, g_motor_id[stepper->id].ledc_chanel, 0);
                stepper->is_moving = false;
                stepper->is_stoping = false;
                // TODO: use semaphore
                if (is_next_motor_action[stepper->id])
                {
                    motor_action(next_motor_action[stepper->id]);
                    is_next_motor_action[stepper->id] = false;
                }
                else
                {
                    esp_timer_stop(ramp_timer[stepper->id]);
                }
                return;
            }

            v_curr -= accel * dt;
            if (v_curr < v_min) v_curr = v_min;

            stepper->current_speed = v_curr;
            ledc_set_freq(LEDC_MODE, g_motor_id[stepper->id].ledc_timer, (uint32_t)v_curr);
        }
        else if (stepper->current_speed < stepper->max_speed) // Розгін
        {
            v_curr += accel * dt;
            if (v_curr > (float)stepper->max_speed) v_curr = (float)stepper->max_speed;

            stepper->current_speed = v_curr;
            ledc_set_freq(LEDC_MODE, g_motor_id[stepper->id].ledc_timer, (uint32_t)v_curr);
        }
    }
    
}

int motor_config(void)
{
    gpio_config_t io_conf = {
        .pin_bit_mask = (1ULL << MTR0_DIR_GPIO) | (1ULL << MTR0_ENABLE_GPIO) | (1ULL << MTR1_DIR_GPIO) | (1ULL << MTR1_ENABLE_GPIO),
        .mode = GPIO_MODE_OUTPUT,
        .pull_up_en = GPIO_PULLUP_DISABLE,
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type = GPIO_INTR_DISABLE
    };
    gpio_config(&io_conf);

    gpio_set_level(MTR0_ENABLE_GPIO, 0);
    gpio_set_level(MTR1_ENABLE_GPIO, 0);
    
    gpio_set_level(MTR0_DIR_GPIO, 0);
    gpio_set_level(MTR1_DIR_GPIO, 0);

    ledc_timer_config_t ledc_timer0 = {
        .speed_mode       = LEDC_MODE,
        .timer_num        = LEDC_TIMER0,
        .duty_resolution  = LEDC_DUTY_RES,
        .freq_hz          = LEDC_FREQUENCY,
        .clk_cfg          = LEDC_AUTO_CLK
    };
    ESP_ERROR_CHECK(ledc_timer_config(&ledc_timer0));
    ledc_timer_config_t ledc_timer1 = {
        .speed_mode       = LEDC_MODE,
        .timer_num        = LEDC_TIMER1,
        .duty_resolution  = LEDC_DUTY_RES,
        .freq_hz          = LEDC_FREQUENCY,
        .clk_cfg          = LEDC_AUTO_CLK
    };
    ESP_ERROR_CHECK(ledc_timer_config(&ledc_timer1));
    
    gpio_set_direction(MTR0_STEP_GPIO, GPIO_MODE_INPUT_OUTPUT);
    gpio_set_intr_type(MTR0_STEP_GPIO, GPIO_INTR_POSEDGE);
    gpio_isr_handler_add(MTR0_STEP_GPIO, step_isr_handler, (void*)&(stepper[0]));

    ledc_channel_config_t ledc_channel0 = {
        .speed_mode     = LEDC_MODE,
        .channel        = LEDC_CHANNEL0,
        .timer_sel      = LEDC_TIMER0,
        .intr_type      = LEDC_INTR_DISABLE,
        .gpio_num       = LEDC_OUTPUT0_IO,
        .duty           = 0,
        .hpoint         = 0
    };
    ESP_ERROR_CHECK(ledc_channel_config(&ledc_channel0));

    gpio_set_direction(MTR1_STEP_GPIO, GPIO_MODE_INPUT_OUTPUT);
    gpio_set_intr_type(MTR1_STEP_GPIO, GPIO_INTR_POSEDGE);
    gpio_isr_handler_add(MTR1_STEP_GPIO, step_isr_handler, (void*)&(stepper[1]));

    ledc_channel_config_t ledc_channel1 = {
        .speed_mode     = LEDC_MODE,
        .channel        = LEDC_CHANNEL1,
        .timer_sel      = LEDC_TIMER1,
        .intr_type      = LEDC_INTR_DISABLE,
        .gpio_num       = LEDC_OUTPUT1_IO,
        .duty           = 0,
        .hpoint         = 0
    };
    ESP_ERROR_CHECK(ledc_channel_config(&ledc_channel1));

    stepper[0].current_speed = 0.0;
    stepper[1].id = 1;
    stepper[1].current_speed = 0.0;

    const esp_timer_create_args_t timer_args = {
        .callback = &ramp_timer_callback,
        .name = "stepper_ramp0",
        .arg = (void*)&(stepper[0])
    };
    ESP_ERROR_CHECK(esp_timer_create(&timer_args, &(ramp_timer[0])));

    const esp_timer_create_args_t timer_args2 = {
        .callback = &ramp_timer_callback,
        .name = "stepper_ramp1",
        .arg = (void*)&(stepper[1])
    };
    ESP_ERROR_CHECK(esp_timer_create(&timer_args2, &(ramp_timer[1])));

    return RET_OK;
}

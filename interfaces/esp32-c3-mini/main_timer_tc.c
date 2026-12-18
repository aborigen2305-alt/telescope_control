#include "main_timer_tc.h"

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "esp_timer.h"
#include "log_tc.h"

#define TIMER_TICK_MS        10
#define TIMER_TICK_US        (TIMER_TICK_MS * 1000)
#define COUNTDOWN_BUFF_SIZE  32

typedef struct
{
    uint32_t id;
    main_timer_param_t param;
}
ex_main_timer_param_t;


static esp_timer_handle_t main_timer;

static QueueHandle_t timer_queue;

static portMUX_TYPE main_timer_spinlock = portMUX_INITIALIZER_UNLOCKED;

static volatile uint32_t id_index = 0;

static volatile uint32_t ids_buff[COUNTDOWN_BUFF_SIZE];
static volatile int32_t countdown_buff[COUNTDOWN_BUFF_SIZE];
static volatile uint32_t countdown_buff_count = 0;

static volatile ex_main_timer_param_t timers_buff[COUNTDOWN_BUFF_SIZE];
static volatile uint32_t timers_buff_count = 0;

static const char* LOG_TAG = "TMR";

int add_timer(const main_timer_param_t* param, uint32_t* out_id)
{
    portENTER_CRITICAL(&main_timer_spinlock);

    if (countdown_buff_count >= COUNTDOWN_BUFF_SIZE || !param->event) return RET_ERR;

    *out_id = ++id_index;
    ids_buff[countdown_buff_count] = *out_id;
    countdown_buff[countdown_buff_count] = param->time_ms;
    countdown_buff_count++;

    timers_buff[timers_buff_count].id = *out_id;
    timers_buff[timers_buff_count].param = *param;
    timers_buff_count++;

    portEXIT_CRITICAL(&main_timer_spinlock);

    if (countdown_buff_count == 1)
    {
        ESP_ERROR_CHECK(esp_timer_start_periodic(main_timer, TIMER_TICK_US));
        LOGI(LOG_TAG, "timer started");
    }
    

    return RET_OK;
}

int remove_timer(uint32_t id)
{
    portENTER_CRITICAL(&main_timer_spinlock);

    int ret = RET_ERR;
    for (uint32_t i = 0; i < countdown_buff_count; i++)
    {
        if (ids_buff[i] == id)
        {
            for (uint32_t j = i + 1; j < countdown_buff_count; j++)
            {
                countdown_buff[j - 1] = countdown_buff[j];
                ids_buff[j - 1] = ids_buff[j];
            }
            countdown_buff_count--;
            ret = RET_OK;
            break;
        }
    }

    if (ret == RET_OK)
    {
        for (uint32_t i = 0; i < timers_buff_count; i++)
        {
            if (timers_buff[i].id == id)
            {
                for (uint32_t j = i + 1; j < timers_buff_count; j++)
                {
                    timers_buff[j - 1] = timers_buff[j];
                }
                timers_buff_count--;
                break;
            }
        }
    }

    portEXIT_CRITICAL(&main_timer_spinlock);

    if (countdown_buff_count == 0)
    {
        esp_timer_stop(main_timer);
    }

    return ret;
}

static void main_timer_callback(void* arg)
{
    portENTER_CRITICAL_ISR(&main_timer_spinlock);
    LOGD_ISR(LOG_TAG, "timer tick");

    for (uint32_t i = 0; i < countdown_buff_count; i++)
    {
        countdown_buff[i] -= TIMER_TICK_MS;
        if (countdown_buff[i] <= 0)
        {
            BaseType_t high_task_wakeup = pdFALSE;
            uint32_t id = ids_buff[i];
            LOGI_ISR(LOG_TAG, "snd id: %d", id);
            xQueueSendFromISR(timer_queue, &id, &high_task_wakeup);

            for (uint32_t j = i + 1; j < countdown_buff_count; j++)
            {
                countdown_buff[j - 1] = countdown_buff[j];
                ids_buff[j - 1] = ids_buff[j];
            }
            countdown_buff_count--;
        }
    }

    portEXIT_CRITICAL_ISR(&main_timer_spinlock);
}

static void timer_task(void* arg)
{
    uint32_t id;
    while (1)
    {
        if (xQueueReceive(timer_queue, &id, portMAX_DELAY) == pdTRUE)
        {
            for (uint32_t i = 0; i < timers_buff_count; i++)
            {
                if (timers_buff[i].id == id)
                {
                    on_main_timer_t* event = timers_buff[i].param.event;
                    void* arg = timers_buff[i].param.arg;
                    LOGI(LOG_TAG, "rcvd id: %d", id);
                    portENTER_CRITICAL(&main_timer_spinlock);

                    if (timers_buff[i].param.periodic)
                    {
                        ids_buff[countdown_buff_count] = id;
                        countdown_buff[countdown_buff_count] = timers_buff[i].param.time_ms;
                        countdown_buff_count++;
                    }
                    else
                    {
                        for (uint32_t j = i + 1; j < timers_buff_count; j++)
                        {
                            timers_buff[j - 1] = timers_buff[j];
                        }
                        timers_buff_count--;
                    }

                    portEXIT_CRITICAL(&main_timer_spinlock);

                    if (countdown_buff_count == 0)
                    {
                        esp_timer_stop(main_timer);
                    }

                    if (event) event(arg);
                    break;
                }
            }
            
        }
    }
}

int main_timer_config()
{
    timer_queue = xQueueCreate(COUNTDOWN_BUFF_SIZE, sizeof(uint32_t));
    xTaskCreate(timer_task, "timer_task", 4096, NULL, 5, NULL);

    const esp_timer_create_args_t timer_args = {
        .callback = &main_timer_callback,
        .name = "main_timer"
    };
    ESP_ERROR_CHECK(esp_timer_create(&timer_args, &main_timer));

    tc_log_level_set(LOG_TAG, LOG_LVL_WARN);

    return RET_OK;
}

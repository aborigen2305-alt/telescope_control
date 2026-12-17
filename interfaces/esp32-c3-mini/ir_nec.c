#include "ir_nec.h"

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "esp_log.h"
#include "nvs_flash.h"
#include "driver/rmt_rx.h"
#include "driver/gpio.h"

#define IR_RX_GPIO_NUM      GPIO_NUM_0
#define RMT_RESOLUTION_HZ   1000000 // 1 МГц
#define NEC_DECODE_MARGIN   250
#define IR_RELEASE_TIMEOUT_MS 140   // NEK repeat = 110 мс + 30 мс

//#define IR_NEC_LOG_ENABLE
#ifdef IR_NEC_LOG_ENABLE
static const char* LOG_TAG = "IR_NEC";
#endif

typedef struct
{
    size_t num_symbols;
    rmt_symbol_word_t symbols[64];
}
ir_rx_data_t;

static QueueHandle_t ir_rx_queue;
static on_ir_remote_data_t* on_ir_remote_data_cb = 0;

static rmt_channel_handle_t rx_channel = NULL;

static inline bool nec_check_in_range(uint32_t signal_duration, uint32_t spec_duration)
{
    return (signal_duration < (spec_duration + NEC_DECODE_MARGIN)) &&
           (signal_duration > (spec_duration - NEC_DECODE_MARGIN));
}

static bool nec_parse_logic0(rmt_symbol_word_t *symbol)
{
    return nec_check_in_range(symbol->duration0, 560) &&
           nec_check_in_range(symbol->duration1, 560);
}

static bool nec_parse_logic1(rmt_symbol_word_t *symbol)
{
    return nec_check_in_range(symbol->duration0, 560) &&
           nec_check_in_range(symbol->duration1, 1690);
}

static bool nec_parse_frame(rmt_symbol_word_t *symbols, size_t num_symbols, uint16_t *addr, uint16_t *cmd)
{
    if (num_symbols < 34)
    {
        return false;
    }

    // NEC header: 9000 + 4500
    if (!nec_check_in_range(symbols[0].duration0, 9000) ||
        !nec_check_in_range(symbols[0].duration1, 4500))
    {
        return false;
    }

    uint16_t address = 0;
    uint16_t command = 0;

    // 16 bit addr
    for (int i = 0; i < 16; i++)
    {
        if (nec_parse_logic1(&symbols[i + 1]))
        {
            address |= (1 << i);
        }
        else if (!nec_parse_logic0(&symbols[i + 1]))
        {
            return false;
        }
    }

    // 16 bit command
    for (int i = 0; i < 16; i++)
    {
        if (nec_parse_logic1(&symbols[i + 17]))
        {
            command |= (1 << i);
        }
        else if (!nec_parse_logic0(&symbols[i + 17]))
        {
            return false;
        }
    }

    *addr = address;
    *cmd = command;
    return true;
}

static bool nec_parse_repeat(rmt_symbol_word_t *symbols, size_t num_symbols)
{
    return (num_symbols == 2) &&
           nec_check_in_range(symbols[0].duration0, 9000) &&
           nec_check_in_range(symbols[0].duration1, 2250);
}

static bool rmt_rx_done_callback(rmt_channel_handle_t channel, const rmt_rx_done_event_data_t *edata, void *user_data)
{
    BaseType_t high_task_wakeup = pdFALSE;
    ir_rx_data_t rx_data;
    rx_data.num_symbols = edata->num_symbols < 64 ? edata->num_symbols : 64;
    memcpy(rx_data.symbols, edata->received_symbols, rx_data.num_symbols * sizeof(rmt_symbol_word_t));
    xQueueSendFromISR(ir_rx_queue, &rx_data, &high_task_wakeup);
    return high_task_wakeup == pdTRUE;
}

static void ir_task(void *arg) 
{
    rmt_receive_config_t receive_cfg = {
        .signal_range_min_ns = 1250,
        .signal_range_max_ns = 12000000,
    };

    rmt_symbol_word_t raw_symbols[64];
    ir_rx_data_t rx_data;
    
    uint16_t last_addr = 0;
    uint16_t last_cmd = 0;
    bool is_button_pressed = false;

    ESP_ERROR_CHECK(rmt_receive(rx_channel, raw_symbols, sizeof(raw_symbols), &receive_cfg));

    while (1) 
    {
        TickType_t wait_ticks = is_button_pressed ? pdMS_TO_TICKS(IR_RELEASE_TIMEOUT_MS) : portMAX_DELAY;

        if (xQueueReceive(ir_rx_queue, &rx_data, wait_ticks) == pdTRUE)
        {
            uint16_t addr = 0;
            uint16_t cmd = 0;
#ifdef IR_NEC_LOG_ENABLE
            char msg[64];
#endif

            if (nec_parse_frame(rx_data.symbols, rx_data.num_symbols, &addr, &cmd))
            {
                if (is_button_pressed && (addr != last_addr || cmd != last_cmd))
                {
#ifdef IR_NEC_LOG_ENABLE
                    snprintf(msg, sizeof(msg), "RELEASE ADDR:0x%04X CMD:0x%02X", last_addr, last_cmd);
                    ESP_LOGI(LOG_TAG, "%s", msg);
#endif
                    if (on_ir_remote_data_cb) on_ir_remote_data_cb(last_addr, last_cmd, RMT_BTN_EV_RELEASE);
                }

                last_addr = addr;
                last_cmd = cmd & 0xFF;
                is_button_pressed = true;

#ifdef IR_NEC_LOG_ENABLE
                uint8_t cmd_byte = cmd & 0xFF;
                snprintf(msg, sizeof(msg), "PRESS ADDR:0x%04X CMD:0x%02X", addr, cmd_byte);
                ESP_LOGI(LOG_TAG, "%s", msg);
#endif
                if (on_ir_remote_data_cb) on_ir_remote_data_cb(last_addr, last_cmd, RMT_BTN_EV_PRESS);

            }
            else if (nec_parse_repeat(rx_data.symbols, rx_data.num_symbols) && is_button_pressed)
            {
#ifdef IR_NEC_LOG_ENABLE
                snprintf(msg, sizeof(msg), "HOLD ADDR:0x%04X CMD:0x%02X", last_addr, last_cmd);
                ESP_LOGI(LOG_TAG, "%s", msg);
#endif
                if (on_ir_remote_data_cb) on_ir_remote_data_cb(last_addr, last_cmd, RMT_BTN_EV_HOLD);
            }

            ESP_ERROR_CHECK(rmt_receive(rx_channel, raw_symbols, sizeof(raw_symbols), &receive_cfg));
        }
        else
        {
            if (is_button_pressed) 
            {
                is_button_pressed = false;

#ifdef IR_NEC_LOG_ENABLE
                char msg[64];
                snprintf(msg, sizeof(msg), "RELEASE ADDR:0x%04X CMD:0x%02X", last_addr, last_cmd);
                ESP_LOGI(LOG_TAG, "%s", msg);
#endif
                if (on_ir_remote_data_cb) on_ir_remote_data_cb(last_addr, last_cmd, RMT_BTN_EV_RELEASE);
            }
        }
    }
}

int ir_config()
{
    gpio_set_pull_mode(IR_RX_GPIO_NUM, GPIO_PULLUP_ONLY);

    rmt_rx_channel_config_t rx_chan_cfg = {
        .clk_src = RMT_CLK_SRC_DEFAULT,
        .resolution_hz = RMT_RESOLUTION_HZ,
        .mem_block_symbols = 64,
        .gpio_num = IR_RX_GPIO_NUM,
    };
    
    ESP_ERROR_CHECK(rmt_new_rx_channel(&rx_chan_cfg, &rx_channel));

    rmt_rx_event_callbacks_t cbs = {
        .on_recv_done = rmt_rx_done_callback,
    };
    ESP_ERROR_CHECK(rmt_rx_register_event_callbacks(rx_channel, &cbs, NULL));
    ESP_ERROR_CHECK(rmt_enable(rx_channel));
    
    ir_rx_queue = xQueueCreate(5, sizeof(ir_rx_data_t));
    xTaskCreate(ir_task, "ir_task", 4096, NULL, 5, NULL);

    return RET_OK;
}

void set_on_ir_remote_data(on_ir_remote_data_t* callback)
{
    on_ir_remote_data_cb = callback;
}

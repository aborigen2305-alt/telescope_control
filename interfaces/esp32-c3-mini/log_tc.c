#include "log_tc.h"
#include <stdarg.h>
#include <stdio.h>
#include "esp_log.h"

static esp_log_level_t esp_lvls[4] = {ESP_LOG_ERROR, ESP_LOG_WARN, ESP_LOG_INFO, ESP_LOG_DEBUG};

void tc_log_level_set(const char *tag, tc_log_level_t log_lvl)
{
    esp_log_level_set(tag, esp_lvls[log_lvl]);
}

void tc_log_base(tc_log_level_t log_lvl, int isr, const char *tag, const char *file, int line, const char *fmt, ...)
{
    esp_log_level_t esp_lvl = esp_lvls[log_lvl];
    if (esp_lvl > esp_log_level_get(tag)) 
    {
        return;
    }

    char buf[256];
    va_list args;
    va_start(args, fmt);
    vsnprintf(buf, sizeof(buf), fmt, args);
    va_end(args);

    if (isr == 0)
    {
        ESP_LOG_LEVEL(esp_lvl, tag, "[%s:%d] %s", file, line, buf);
    }
    else
    {
        switch (log_lvl)
        {
        case LOG_LVL_ERROR:
            ESP_EARLY_LOGE(tag, "[%s:%d] %s", file, line, buf);
            break;

        case LOG_LVL_WARN:
            ESP_EARLY_LOGW(tag, "[%s:%d] %s", file, line, buf);
            break;

        case LOG_LVL_INFO:
            ESP_EARLY_LOGI(tag, "[%s:%d] %s", file, line, buf);
            break;

        case LOG_LVL_DEBUG:
            ESP_EARLY_LOGD(tag, "[%s:%d] %s", file, line, buf);
            break;
        }
    }
}

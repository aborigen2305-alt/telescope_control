#pragma once

// for global log
#define TC_LOG_ENABLED

#ifdef TC_LOG_ENABLED

typedef enum
{
    LOG_LVL_ERROR = 0,
    LOG_LVL_WARN,
    LOG_LVL_INFO,
    LOG_LVL_DEBUG
}
tc_log_level_t;

void tc_log_level_set(const char* tag, tc_log_level_t log_lvl);

void tc_log_base(tc_log_level_t log_lvl, int isr, const char* tag, const char* file, int line, const char* fmt, ...);

#ifndef __FILE_NAME__
#define __FILE_NAME__ __FILE__
#endif

/// WARNING: don't use in ISR context (app will crashed)
#define LOGE(tag, fmt, ...) tc_log_base(LOG_LVL_ERROR, 0, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGW(tag, fmt, ...) tc_log_base(LOG_LVL_WARN, 0, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGI(tag, fmt, ...) tc_log_base(LOG_LVL_INFO, 0, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGD(tag, fmt, ...) tc_log_base(LOG_LVL_DEBUG, 0, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)

/// LOG for ISR context
#define LOGE_ISR(tag, fmt, ...) tc_log_base(LOG_LVL_ERROR, 1, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGW_ISR(tag, fmt, ...) tc_log_base(LOG_LVL_WARN, 1, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGI_ISR(tag, fmt, ...) tc_log_base(LOG_LVL_INFO, 1, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)
#define LOGD_ISR(tag, fmt, ...) tc_log_base(LOG_LVL_DEBUG, 1, tag, __FILE_NAME__, __LINE__, fmt, ##__VA_ARGS__)

#else

#define LOGE(tag, fmt, ...) do {} while(0)
#define LOGW(tag, fmt, ...) do {} while(0)
#define LOGI(tag, fmt, ...) do {} while(0)
#define LOGD(tag, fmt, ...) do {} while(0)

#endif

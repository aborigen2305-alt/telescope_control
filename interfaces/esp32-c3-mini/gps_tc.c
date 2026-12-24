#include "gps_tc.h"
#include <stdatomic.h>
#include <stdlib.h>
#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "driver/uart.h"
#include "log_tc.h"
#include "rtc_tc.h"
#include "cmd_mngr_tc.h"

#define GPS_UART_NUM UART_NUM_1
#define GPS_UART_SPEED 38400
#define GPS_UART_PIN_RX GPIO_NUM_10
#define GPS_UART_PIN_TX GPIO_NUM_7

static const char *TAG = "GPS";

static TaskHandle_t s_gps_task = NULL;
static atomic_bool s_pause_req = false;
static atomic_bool s_is_paused = false;

static portMUX_TYPE s_fix_mux = portMUX_INITIALIZER_UNLOCKED;
static gps_fix_t s_last_fix = {0};
static bool s_rtc_synced = false;

// UBX-RXM-PMREQ (class 0x02, id 0x41, len 8):
// duration = 0 (безстроково до сигналу на RXD1/EXTINT), flags = 0x00000002 (backup)
static const uint8_t UBX_RXM_PMREQ_BACKUP[16] = {
    0xB5, 0x62, 0x02, 0x41, 0x08, 0x00,
    0x00, 0x00, 0x00, 0x00,
    0x02, 0x00, 0x00, 0x00,
    0x4D, 0x3B
};

void gps_pause(void)
{
    if (atomic_exchange(&s_pause_req, true))
    {
        return;
    }

    // Переводимо NEO-6M у режим backup
    uart_write_bytes(GPS_UART_NUM, UBX_RXM_PMREQ_BACKUP, sizeof(UBX_RXM_PMREQ_BACKUP));
    uart_wait_tx_done(GPS_UART_NUM, pdMS_TO_TICKS(100));
}

void gps_resume(void)
{
    if (!atomic_exchange(&s_pause_req, false))
    {
        return;
    }

    // Будь-який байт на RXD1 пробуджує NEO-6M із режиму backup
    const uint8_t wake_byte = 0xFF;
    uart_write_bytes(GPS_UART_NUM, &wake_byte, 1);
    uart_wait_tx_done(GPS_UART_NUM, pdMS_TO_TICKS(50));
    uart_flush_input(GPS_UART_NUM);

    // Скидаємо поточний фікс, щоб решта коду не вважала старі дані активними
    portENTER_CRITICAL(&s_fix_mux);
    s_last_fix.valid = false;
    s_last_fix.satellites = 0;
    portEXIT_CRITICAL(&s_fix_mux);
    s_rtc_synced = false;

    if (s_gps_task != NULL)
    {
        xTaskNotifyGive(s_gps_task);
    }
}

bool gps_is_paused(void)
{
    return atomic_load(&s_is_paused);
}

static bool nmea_verify_checksum(const char *line)
{
    if (!line || line[0] != '$') {
        return false;
    }
    const char *star = strchr(line, '*');
    if (!star || strlen(star) < 3) {
        return false;
    }

    uint8_t calc = 0;
    for (const char *p = line + 1; p < star; p++) {
        calc ^= (uint8_t)(*p);
    }

    char hex[3] = { star[1], star[2], '\0' };
    char *endptr = NULL;
    unsigned long expected = strtoul(hex, &endptr, 16);
    return (endptr == hex + 2) && (calc == (uint8_t)expected);
}

static double nmea_coord_to_double(const char* val, char hemi)
{
    if (!val || val[0] == '\0')
    {
        return 0.0;
    }
    double raw = strtod(val, NULL);
    int deg = (int)(raw / 100.0);
    double minutes = raw - ((double)deg * 100.0);
    double dec = (double)deg + (minutes / 60.0);

    if (hemi == 'S' || hemi == 'W')
    {
        dec = -dec;
    }
    return dec;
}

static void utc_to_local_tm(int year, int mon, int day, int hour, int min, int sec, struct tm* out_local)
{
    int y = year - (mon <= 2);
    int era = (y >= 0 ? y : y - 399) / 400;
    unsigned yoe = (unsigned)(y - era * 400);
    unsigned doy = (153 * (mon + (mon > 2 ? -3 : 9)) + 2) / 5 + (unsigned)day - 1;
    unsigned doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
    int64_t days = (int64_t)era * 146097 + (int64_t)doe - 719468;

    time_t utc_epoch = (time_t)(days * 86400LL + hour * 3600LL + min * 60LL + sec);
    localtime_r(&utc_epoch, out_local);
}

static void parse_rmc_line(char* line)
{
    if (!nmea_verify_checksum(line))
    {
        return;
    }

    char *star = strchr(line, '*');
    if (star) *star = '\0';

    // split by coma
    char *fields[12] = {0};
    int count = 0;
    char *p = line;
    while (count < 12)
    {
        fields[count++] = p;
        char *comma = strchr(p, ',');
        if (!comma) break;
        *comma = '\0';
        p = comma + 1;
    }

    // Поля RMC: [1]=hhmmss.ss, [2]=A/V, [3]=lat, [4]=N/S, [5]=lon, [6]=E/W, [9]=ddmmyy
    if (count < 10 || fields[2][0] != 'A')
    {
        return;
    }
    if (strlen(fields[1]) < 6 || strlen(fields[9]) < 6)
    {
        return;
    }

    int hour = (fields[1][0] - '0') * 10 + (fields[1][1] - '0');
    int min  = (fields[1][2] - '0') * 10 + (fields[1][3] - '0');
    int sec  = (fields[1][4] - '0') * 10 + (fields[1][5] - '0');

    int day  = (fields[9][0] - '0') * 10 + (fields[9][1] - '0');
    int mon  = (fields[9][2] - '0') * 10 + (fields[9][3] - '0');
    int year = 2000 + (fields[9][4] - '0') * 10 + (fields[9][5] - '0');

    double lat = nmea_coord_to_double(fields[3], fields[4][0]);
    double lon = nmea_coord_to_double(fields[5], fields[6][0]);

    struct tm local_tm = {0};
    utc_to_local_tm(year, mon, day, hour, min, sec, &local_tm);

    portENTER_CRITICAL(&s_fix_mux);
    s_last_fix.valid = true;
    s_last_fix.lat = lat;
    s_last_fix.lon = lon;
    s_last_fix.local_tm = local_tm;
    portEXIT_CRITICAL(&s_fix_mux);

    if (!s_rtc_synced)
    {
        s_rtc_synced = true;
        LOGI(TAG, "GPS ready: %02d.%02d.%04d %02d:%02d:%02d (lat=%.6f, lon=%.6f)",
            local_tm.tm_mday, local_tm.tm_mon + 1, local_tm.tm_year + 1900,
            local_tm.tm_hour, local_tm.tm_min, local_tm.tm_sec,
            lat, lon);
        /*if (rtc_set_time(&local_tm) == RET_OK)
        {
            s_rtc_synced = true;
            LOGI(TAG, "RTC updated: %02d.%02d.%04d %02d:%02d:%02d (lat=%.6f, lon=%.6f)",
                     local_tm.tm_mday, local_tm.tm_mon + 1, local_tm.tm_year + 1900,
                     local_tm.tm_hour, local_tm.tm_min, local_tm.tm_sec,
                     lat, lon);
        }
        else
        {
            LOGW(TAG, "Error set time to RTC");
        }*/
    }
}

static int split_nmea_fields(char *line, char **fields, int max_fields)
{
    char *star = strchr(line, '*');
    if (star) {
        *star = '\0';
    }

    int count = 0;
    char *p = line;
    while (count < max_fields) {
        fields[count++] = p;
        char *comma = strchr(p, ',');
        if (!comma) {
            break;
        }
        *comma = '\0';
        p = comma + 1;
    }
    return count;
}

static void parse_gga_line(char *line)
{
    if (!nmea_verify_checksum(line))
    {
        return;
    }

    char *fields[10] = {0};
    int count = split_nmea_fields(line, fields, 10);
    // Поля GGA: [6]=якість фіксу (0 = немає, 1/2 = GPS/DGPS), [7]=кількість супутників
    if (count < 8)
    {
        return;
    }

    int quality = (fields[6][0] != '\0') ? atoi(fields[6]) : 0;
    int sats = (quality > 0 && fields[7][0] != '\0') ? atoi(fields[7]) : 0;
    if (sats < 0)
    {
        sats = 0;
    }
    else if (sats > 255)
    {
        sats = 255;
    }

    portENTER_CRITICAL(&s_fix_mux);
    s_last_fix.satellites = (uint8_t)sats;
    portEXIT_CRITICAL(&s_fix_mux);

    static bool cmd_sent = false;
    if (s_rtc_synced && !cmd_sent)
    {
        command_param_t command = {0};
        command.command = CMD_GPS_READY;
        gps_get_last_fix(&command.gps_fix);
        send_command(&command);
        cmd_sent = true;
    }
}


static void gps_uart_task(void* arg)
{
    uint8_t rx_buf[256];
    char line_buf[128];
    size_t line_pos = 0;

    while (1)
    {
        if (atomic_load(&s_pause_req))
        {
            line_pos = 0;
            uart_flush_input(GPS_UART_NUM);
            atomic_store(&s_is_paused, true);

            while (atomic_load(&s_pause_req))
            {
                ulTaskNotifyTake(pdTRUE, portMAX_DELAY);
            }

            atomic_store(&s_is_paused, false);
            continue;
        }

        int len = uart_read_bytes(GPS_UART_NUM, rx_buf, sizeof(rx_buf), pdMS_TO_TICKS(200));
        //rx_buf[len] = '\0';
        //LOGI(TAG, "%s", rx_buf);
        for (int i = 0; i < len; i++)
        {
            char c = (char)rx_buf[i];
            if (c == '\r') continue;
            if (c == '\n')
            {
                line_buf[line_pos] = '\0';
                if (line_pos > 0)
                {
                    //LOGI(TAG, "%s", line_buf);
                    if (strncmp(line_buf, "$GPRMC,", 7) == 0 || strncmp(line_buf, "$GNRMC,", 7) == 0)
                    {
                        parse_rmc_line(line_buf);
                    }
                    else if (strncmp(line_buf, "$GPGGA,", 7) == 0 || strncmp(line_buf, "$GNGGA,", 7) == 0)
                    {
                        parse_gga_line(line_buf);
                    }
                }
                line_pos = 0;
            } 
            else if (line_pos < sizeof(line_buf) - 1)
            {
                line_buf[line_pos++] = c;
            }
            else
            {
                line_pos = 0;
            }
        }
    }
}

int gps_config()
{
    s_rtc_synced = false;

    // Local time for Ukraine
    setenv("TZ", "EET-2EEST,M3.5.0/3,M10.5.0/4", 1);
    tzset();

    uart_config_t uart_cfg = {
        .baud_rate = GPS_UART_SPEED,
        .data_bits = UART_DATA_8_BITS,
        .parity = UART_PARITY_DISABLE,
        .stop_bits = UART_STOP_BITS_1,
        .flow_ctrl = UART_HW_FLOWCTRL_DISABLE,
        .source_clk = UART_SCLK_DEFAULT,
    };

    ESP_ERROR_CHECK(uart_driver_install(GPS_UART_NUM, 1024, 0, 0, NULL, 0));
    ESP_ERROR_CHECK(uart_param_config(GPS_UART_NUM, &uart_cfg));
    ESP_ERROR_CHECK(uart_set_pin(GPS_UART_NUM, GPS_UART_PIN_RX, GPS_UART_PIN_TX, UART_PIN_NO_CHANGE, UART_PIN_NO_CHANGE));

    xTaskCreate(gps_uart_task, "gps_uart_task", 4096, NULL, 5, &s_gps_task);
    return RET_OK;
}

int gps_get_last_fix(gps_fix_t* out_fix)
{
    if (!out_fix)
    {
        return RET_ERR;
    }

    portENTER_CRITICAL(&s_fix_mux);
    *out_fix = s_last_fix;
    portEXIT_CRITICAL(&s_fix_mux);

    return RET_OK;
}

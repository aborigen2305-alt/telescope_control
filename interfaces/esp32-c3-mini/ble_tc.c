#include "ble_tc.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "rtc_tc.h"
#include "gps_tc.h"
#include "cmd_mngr_tc.h"
#include "log_tc.h"
#include "host/ble_hs.h"
#include "host/util/util.h"
#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"
#include "services/gap/ble_svc_gap.h"
#include "services/gatt/ble_svc_gatt.h"

#define BLE_PREFERRED_ATT_MTU 48
#define BLE_DEFAULT_ATT_MTU 23
#define BLE_ATT_NOTIFY_HDR  3

static const char *TAG = "ble_cfg";
static uint8_t s_own_addr_type;
static uint16_t s_conn_handle = BLE_HS_CONN_HANDLE_NONE;
static uint16_t s_chr_val_handle = 0;
static char s_last_status[160] = "OK";

// Власні 128-бітні UUID (little-endian порядок байтів у NimBLE)
static const ble_uuid128_t CFG_SVC_UUID = BLE_UUID128_INIT(
    0x10, 0x32, 0x54, 0x76, 0x98, 0xba, 0xdc, 0xfe,
    0x01, 0x23, 0x45, 0x67, 0x89, 0xab, 0xcd, 0xef
);

static const ble_uuid128_t CFG_CHR_UUID = BLE_UUID128_INIT(
    0x11, 0x32, 0x54, 0x76, 0x98, 0xba, 0xdc, 0xfe,
    0x01, 0x23, 0x45, 0x67, 0x89, 0xab, 0xcd, 0xef
);

static size_t get_notify_chunk_limit(void)
{
    if (s_conn_handle == BLE_HS_CONN_HANDLE_NONE)
    {
        return BLE_DEFAULT_ATT_MTU - BLE_ATT_NOTIFY_HDR;
    }

    uint16_t mtu = ble_att_mtu(s_conn_handle);
    if (mtu <= BLE_ATT_NOTIFY_HDR) {
        return BLE_DEFAULT_ATT_MTU - BLE_ATT_NOTIFY_HDR;
    }
    return (size_t)(mtu - BLE_ATT_NOTIFY_HDR);
}

static void notify_text(const char *text)
{
    if (!text || s_conn_handle == BLE_HS_CONN_HANDLE_NONE || s_chr_val_handle == 0) {
        return;
    }

    size_t total_len = strlen(text);
    if (total_len == 0) {
        return;
    }

    size_t max_chunk = get_notify_chunk_limit();
    size_t offset = 0;

    while (offset < total_len) {
        size_t chunk_len = total_len - offset;
        if (chunk_len > max_chunk) {
            chunk_len = max_chunk;
        }

        struct os_mbuf *om = ble_hs_mbuf_from_flat(text + offset, chunk_len);
        if (!om) {
            ESP_LOGW(TAG, "Error allocate mbuf for notify");
            return;
        }

        int rc = ble_gatts_notify_custom(s_conn_handle, s_chr_val_handle, om);
        if (rc != 0) {
            ESP_LOGW(TAG, "ble_gatts_notify_custom rc=%d", rc);
            return;
        }

        offset += chunk_len;
    }
}

static void notify_status(void)
{
    notify_text(s_last_status);
}

static size_t format_time_kv(char *dst, size_t dst_len)
{
    struct tm utc = {0};
    if (rtc_get_utc_time(&utc) != RET_OK)
    {
        return (size_t)snprintf(dst, dst_len, "TIME=NA\n");
    }
    return (size_t)snprintf(dst, dst_len, "TIME=%04d-%02d-%02d %02d:%02d:%02dZ\n",
                            utc.tm_year + 1900, utc.tm_mon + 1, utc.tm_mday,
                            utc.tm_hour, utc.tm_min, utc.tm_sec);
}

static size_t format_pos_kv(char *dst, size_t dst_len)
{
    gps_fix_t fix = {0};
    if (gps_get_last_fix(&fix) != RET_OK || !fix.valid)
    {
        return (size_t)snprintf(dst, dst_len, "POS=NA\n");
    }
    return (size_t)snprintf(dst, dst_len, "POS=%.6f,%.6f\n", fix.lat, fix.lon);
}

static size_t format_gps_kv(char *dst, size_t dst_len)
{
    gps_fix_t fix = {0};
    bool paused = gps_is_paused();
    if (gps_get_last_fix(&fix) != RET_OK)
    {
        return (size_t)snprintf(dst, dst_len, "GPS=NA\n");
    }
    return (size_t)snprintf(dst, dst_len, "GPS=%d,SAT=%u,FIX=%d\n",
                            paused ? 0 : 1, (unsigned)fix.satellites, fix.valid ? 1 : 0);
}

static bool handle_get_command(const char *target)
{
    if (strcmp(target, "TIME") == 0) {
        format_time_kv(s_last_status, sizeof(s_last_status));
    } else if (strcmp(target, "POS") == 0) {
        format_pos_kv(s_last_status, sizeof(s_last_status));
    } else if (strcmp(target, "GPS") == 0) {
        format_gps_kv(s_last_status, sizeof(s_last_status));
    } else if (strcmp(target, "ALL") == 0) {
        char line[64];

        format_time_kv(line, sizeof(line));
        notify_text(line);

        format_pos_kv(line, sizeof(line));
        notify_text(line);

        format_gps_kv(line, sizeof(line));
        notify_text(line);

        /*char tz_val[48] = "NA";
        if (s_cbs.on_get_option)
        {
            s_cbs.on_get_option("TZ", tz_val, sizeof(tz_val));
        }
        snprintf(line, sizeof(line), "TZ=%s", tz_val);
        notify_text(line);*/

        snprintf(s_last_status, sizeof(s_last_status), "OK:ALL\n");
        notify_text(s_last_status);
        return true;
    }
    else
    {
        /*char opt_val[96] = {0};
        if (s_cbs.on_get_option && s_cbs.on_get_option(target, opt_val, sizeof(opt_val)))
        {
            snprintf(s_last_status, sizeof(s_last_status), "%s=%s\n", target, opt_val);
        }
        else
        {
            snprintf(s_last_status, sizeof(s_last_status), "ERR:UNKNOWN_%s\n", target);
        }*/
    }
    return false;
}

static void handle_command(char *cmd)
{
    // Прибираємо \r і \n наприкінці рядка (часто додає телефонний термінал)
    cmd[strcspn(cmd, "\r\n")] = '\0';

    char *eq = strchr(cmd, '=');
    if (!eq) {
        snprintf(s_last_status, sizeof(s_last_status), "ERR:NO_EQ\n");
        return;
    }
    *eq = '\0';
    const char *key = cmd;
    const char *val = eq + 1;

    if (strcmp(key, "GET") == 0)
    {
        if (!handle_get_command(val))
        {
            notify_status();
        }
    }
    else if (strcmp(key, "TIME") == 0)
    {
        int y, mon, d, h, m, s;
        if (sscanf(val, "%d-%d-%d %d:%d:%d", &y, &mon, &d, &h, &m, &s) == 6 &&
            mon >= 1 && mon <= 12 && d >= 1 && d <= 31 &&
            h >= 0 && h <= 23 && m >= 0 && m <= 59 && s >= 0 && s <= 59)
        {
            struct tm t = {
                .tm_year = y - 1900,
                .tm_mon = mon - 1,
                .tm_mday = d,
                .tm_hour = h,
                .tm_min = m,
                .tm_sec = s
            };
            t.tm_wday = calc_tm_wday(y, mon, d);

            command_param_t command = {0};
            command.command = CMD_SET_DATE_TIME;
            command.gps_fix.utc_tm = t;
            send_command(&command);

            snprintf(s_last_status, sizeof(s_last_status), "OK:TIME\n");
        }
        else
        {
            snprintf(s_last_status, sizeof(s_last_status), "ERR:TIME\n");
        }
    } 
    else if (strcmp(key, "POS") == 0)
    {
        char *comma = strchr(val, ',');
        if (comma)
        {
            char *end1 = NULL;
            char *end2 = NULL;
            double lat = strtod(val, &end1);
            double lon = strtod(comma + 1, &end2);
            if (end1 == comma && end2 != (comma + 1) &&
                lat >= -90.0 && lat <= 90.0 && lon >= -180.0 && lon <= 180.0)
            {
                command_param_t command = {0};
                command.command = CMD_SET_COORD;
                command.gps_fix.lat = lat;
                command.gps_fix.lon = lon;
                command.gps_fix.valid = true;
                send_command(&command);

                snprintf(s_last_status, sizeof(s_last_status), "OK:POS\n");
            }
            else
            {
                snprintf(s_last_status, sizeof(s_last_status), "ERR:POS_RANGE\n");
            }
        } 
        else
        {
            snprintf(s_last_status, sizeof(s_last_status), "ERR:POS_FMT\n");
        }
    }
    else if (strcmp(key, "GPS") == 0)
    {
        bool paused = (strcmp(val, "0") == 0);
        command_param_t command = {0};
        command.command = CMD_GPS_PAUSE;
        command.paused = paused;
        send_command(&command);

        snprintf(s_last_status, sizeof(s_last_status), paused ? "OK:GPS_OFF\n" : "OK:GPS_ON\n");
    }
    else 
    {
        command_param_t command = {0};
        command.command = CMD_SET_OPTION;
        strncpy(command.raw_option.key, key, 24);
        strncpy(command.raw_option.val, val, 40);
        send_command(&command);

        snprintf(s_last_status, sizeof(s_last_status), "OK:%s\n", key);
    }
}

static int cfg_chr_access(uint16_t conn_handle, uint16_t attr_handle,
                          struct ble_gatt_access_ctxt *ctxt, void *arg)
{
    if (ctxt->op == BLE_GATT_ACCESS_OP_READ_CHR)
    {
        int rc = os_mbuf_append(ctxt->om, s_last_status, strlen(s_last_status));
        return rc == 0 ? 0 : BLE_ATT_ERR_INSUFFICIENT_RES;
    }

    if (ctxt->op == BLE_GATT_ACCESS_OP_WRITE_CHR)
    {
        char buf[96] = {0};
        uint16_t out_len = 0;
        int rc = ble_hs_mbuf_to_flat(ctxt->om, buf, sizeof(buf) - 1, &out_len);
        if (rc != 0) {
            return BLE_ATT_ERR_UNLIKELY;
        }
        buf[out_len] = '\0';
        LOGI(TAG, "RX: %s", buf);
        handle_command(buf);
        return 0;
    }

    return BLE_ATT_ERR_UNLIKELY;
}

static const struct ble_gatt_svc_def s_gatt_svcs[] = {
    {
        .type = BLE_GATT_SVC_TYPE_PRIMARY,
        .uuid = &CFG_SVC_UUID.u,
        .characteristics = (struct ble_gatt_chr_def[]) {
            {
                .uuid = &CFG_CHR_UUID.u,
                .access_cb = cfg_chr_access,
                .val_handle = &s_chr_val_handle,
                .flags = BLE_GATT_CHR_F_READ | BLE_GATT_CHR_F_WRITE | BLE_GATT_CHR_F_NOTIFY,
            },
            { 0 }
        },
    },
    { 0 }
};

static void start_advertising(void);

static int on_mtu_exchange(uint16_t conn_handle,
                           const struct ble_gatt_error *error,
                           uint16_t mtu,
                           void *arg)
{
    if (error->status == 0)
    {
        LOGI(TAG, "MTU set (conn=%u): %u bytes", conn_handle, mtu);
    }
    else
    {
        LOGW(TAG, "Error MTU set: status=%d", error->status);
    }
    return 0;
}

static int gap_event_cb(struct ble_gap_event *event, void *arg)
{
    if (event->type == BLE_GAP_EVENT_CONNECT)
    {
        if (event->connect.status == 0)
        {
            s_conn_handle = event->connect.conn_handle;
            int rc = ble_gattc_exchange_mtu(s_conn_handle, on_mtu_exchange, NULL);
            if (rc != 0)
            {
                LOGW(TAG, "ble_gattc_exchange_mtu rc=%d", rc);
            }
        }
        else
        {
            start_advertising();
        }
    }
    else if (event->type == BLE_GAP_EVENT_DISCONNECT)
    {
        s_conn_handle = BLE_HS_CONN_HANDLE_NONE;
        start_advertising();
    }
    else if (event->type == BLE_GAP_EVENT_ADV_COMPLETE)
    {
        start_advertising();
    }
    else if (event->type == BLE_GAP_EVENT_MTU)
    {
        LOGI(TAG, "BLE_GAP_EVENT_MTU: conn=%u, mtu=%u",
                 event->mtu.conn_handle, event->mtu.value);
    }
    return 0;
}


static void start_advertising(void)
{
    struct ble_hs_adv_fields fields = {0};
    const char *name = ble_svc_gap_device_name();
    fields.flags = BLE_HS_ADV_F_DISC_GEN | BLE_HS_ADV_F_BREDR_UNSUP;
    fields.name = (uint8_t *)name;
    fields.name_len = strlen(name);
    fields.name_is_complete = 1;

    ble_gap_adv_set_fields(&fields);

    struct ble_gap_adv_params adv_params = {0};
    adv_params.conn_mode = BLE_GAP_CONN_MODE_UND;
    adv_params.disc_mode = BLE_GAP_DISC_MODE_GEN;
    ble_gap_adv_start(s_own_addr_type, NULL, BLE_HS_FOREVER,
                      &adv_params, gap_event_cb, NULL);
}

static void on_sync(void)
{
    ble_hs_id_infer_auto(0, &s_own_addr_type);
    start_advertising();
}

static void nimble_host_task(void *param)
{
    nimble_port_run();
    nimble_port_freertos_deinit();
}

void ble_start()
{
    nimble_port_init();
    ble_svc_gap_device_name_set("TELESCOPE-CFG");
    ble_svc_gap_init();
    ble_svc_gatt_init();
    ble_gatts_count_cfg(s_gatt_svcs);
    ble_gatts_add_svcs(s_gatt_svcs);

    ble_hs_cfg.sync_cb = on_sync;
    nimble_port_freertos_init(nimble_host_task);
}

void ble_stop(void)
{
    nimble_port_stop();
    nimble_port_deinit();
}

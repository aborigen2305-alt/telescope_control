#include "screen_tc.h"

#include "esp_lvgl_port.h"
#include "lvgl.h"
#include "../fonts/icons.h"

LV_FONT_DECLARE(font_ua_14);

extern lv_disp_t* disp[2];
#define SCR_DISP disp[0]

static lv_obj_t* mode_label = NULL;
static lv_obj_t* gps_label = NULL;
static lv_timer_t* gps_blink_timer = NULL;
static uint16_t gps_ready = 0;

static void on_delete_cb(lv_event_t *e)
{
    lv_obj_t* target = lv_event_get_target(e);
    //void *user_data = lv_event_get_user_data(e);

    if (target == mode_label)
    {
        mode_label = NULL;
    }
    else if (target == gps_label)
    {
        if (gps_blink_timer != NULL)
        {
            lv_timer_delete(gps_blink_timer);
        }
        gps_label = NULL;
    }
}

void draw_mode_label(const char *text)
{
    char str[48];
    sprintf(str, "%s %s", LV_SYMBOL_HOME, text);

    if (lvgl_port_lock(0))
    {
        if (mode_label)
        {
            lv_label_set_text(mode_label, str);
            lvgl_port_unlock();

            return;
        }

        lv_obj_t* scr = lv_disp_get_scr_act(SCR_DISP);
        mode_label = lv_label_create(scr);

        //lv_label_set_text(label, LV_SYMBOL_WIFI " 192.168.1.10\n" LV_SYMBOL_OK " Ready");
        lv_obj_set_style_text_font(mode_label, &font_ua_14, 0);
        lv_label_set_text(mode_label, str);
        lv_obj_align(mode_label, LV_ALIGN_TOP_LEFT, 0, 0);

        lv_obj_add_event_cb(mode_label, &on_delete_cb, LV_EVENT_DELETE, NULL);
        
        lvgl_port_unlock();
    }
}

static void on_gps_blink_timer_cb(lv_timer_t *timer)
{
    if (!gps_label) return;

    if (lv_obj_has_flag(gps_label, LV_OBJ_FLAG_HIDDEN))
    {
        lv_obj_remove_flag(gps_label, LV_OBJ_FLAG_HIDDEN); // Показати
        if (gps_ready)
        {
            lv_timer_delete(timer);
            gps_blink_timer = NULL;
        }
    } 
    else
    {
        lv_obj_add_flag(gps_label, LV_OBJ_FLAG_HIDDEN);    // Сховати
    }
}

void draw_gps_icon()
{
    if (gps_label) return;

    if (lvgl_port_lock(0))
    {
        lv_obj_t* scr = lv_disp_get_scr_act(SCR_DISP);
        gps_label = lv_label_create(scr);

        lv_obj_set_style_text_font(gps_label, &font_ua_14, 0);
        lv_label_set_text(gps_label, ICON_F7BF);
        lv_obj_align(gps_label, LV_ALIGN_BOTTOM_RIGHT, 0, 0);

        gps_blink_timer = lv_timer_create(&on_gps_blink_timer_cb, 250, NULL);

        lv_obj_add_event_cb(gps_label, &on_delete_cb, LV_EVENT_DELETE, NULL);

        lvgl_port_unlock();
    }
}

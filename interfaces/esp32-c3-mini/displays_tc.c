#include "displays_tc.h"
#include "driver/i2c_master.h"
#include "esp_lcd_io_i2c.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_ssd1306.h"
#include "i2c_bus_tc.h"
#include "esp_lvgl_port.h"
#include "lvgl.h"
#include <string.h>

#define DSPL0_I2C_ADDR   0x3C
#define DSPL1_I2C_ADDR   0x3D
#define DSPL_CLOCK_HZ   (400 * 1000)

LV_FONT_DECLARE(font_ua_20);
LV_FONT_DECLARE(font_ua_18);
LV_FONT_DECLARE(font_ua_16);
LV_FONT_DECLARE(font_ua_14);
LV_FONT_DECLARE(font_ua_12);
LV_FONT_DECLARE(font_ua_10);

static esp_lcd_panel_handle_t display_handle[2] = {NULL, NULL};
static esp_lcd_panel_io_handle_t io_handle[2] = {NULL, NULL};
lv_disp_t* disp[2] = {NULL, NULL};

static void draw_hello_impl(uint32_t disp_id)
{
    if (lvgl_port_lock(0))
    {
        lv_obj_t *scr = lv_disp_get_scr_act(disp[disp_id]);
        lv_obj_t *label = lv_label_create(scr);

        lv_obj_set_style_text_font(label, &font_ua_14, 0);

        lv_label_set_text(label, "ВІТАЮ!");
        lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);
        
        lvgl_port_unlock();
    }
}

void draw_hello()
{
    draw_hello_impl(0);
    draw_hello_impl(1);
}

void clean_display(const uint32_t id)
{
    if (lvgl_port_lock(0)) 
    {
        lv_obj_t *scr = lv_disp_get_scr_act(disp[id]);
        lv_obj_clean(scr);
        lvgl_port_unlock();
    }
}

static int display_config_impl(
        const uint32_t addr,
        uint32_t width,
        uint32_t height,
        esp_lcd_panel_io_handle_t* out_io_hndl,
        esp_lcd_panel_handle_t* out_disp_hndl,
        lv_disp_t** out_disp
    )
{
    esp_lcd_panel_io_i2c_config_t io_cfg = {
        .dev_addr = addr,
        .scl_speed_hz = DSPL_CLOCK_HZ,
        .control_phase_bytes = 1,
        .dc_bit_offset = 6,
        .lcd_cmd_bits = 8,
        .lcd_param_bits = 8,
    };
    ESP_ERROR_CHECK(esp_lcd_new_panel_io_i2c(get_bus_handle(), &io_cfg, out_io_hndl));

    esp_lcd_panel_ssd1306_config_t ssd1306_cfg = {
        .height = height,
    };
    esp_lcd_panel_dev_config_t panel_cfg = {
        .bits_per_pixel = 1,
        .reset_gpio_num = -1, // M091 зазвичай не має окремого піна RES
        .vendor_config = &ssd1306_cfg,
    };

    ESP_ERROR_CHECK(esp_lcd_new_panel_ssd1306(*out_io_hndl, &panel_cfg, out_disp_hndl));
    ESP_ERROR_CHECK(esp_lcd_panel_reset(*out_disp_hndl));
    ESP_ERROR_CHECK(esp_lcd_panel_init(*out_disp_hndl));
    ESP_ERROR_CHECK(esp_lcd_panel_disp_on_off(*out_disp_hndl, true));

    const lvgl_port_cfg_t lvgl_cfg = ESP_LVGL_PORT_INIT_CONFIG();
    lvgl_port_init(&lvgl_cfg);

    const lvgl_port_display_cfg_t disp_cfg = {
        .io_handle = *out_io_hndl,
        .panel_handle = *out_disp_hndl,
        .buffer_size = width * height,
        .double_buffer = true,
        .hres = width,
        .vres = height,
        .monochrome = true, // Обов'язково для SSD1306!
        .rotation = {
            .swap_xy = false,
            .mirror_x = false,
            .mirror_y = false,
        }
    };
    *out_disp = lvgl_port_add_disp(&disp_cfg);

    return RET_OK;
}

int displays_config()
{   
    return
        display_config_impl(DSPL0_I2C_ADDR, 128, 32, &io_handle[0], &display_handle[0], &disp[0]) |
        display_config_impl(DSPL1_I2C_ADDR, 128, 64, &io_handle[1], &display_handle[1], &disp[1]);
}

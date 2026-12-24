#include <zephyr/kernel.h>
#include "output.h"
#include "../assets/custom_fonts.h"

void draw_firmware_name(lv_obj_t *canvas) {
    lv_draw_label_dsc_t label_dsc;
    init_label_dsc(&label_dsc, LVGL_FOREGROUND, &quinquefive_8, LV_TEXT_ALIGN_LEFT);
    lv_canvas_draw_text(canvas, 12, 32, SCREEN_WIDTH-8, &label_dsc, "normal");
}

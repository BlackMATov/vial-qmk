#include "quantum.h"

#include "luna/luna.h"
#include "ocean/ocean.h"

static void render_left_screen(void) {
    oled_write_ln(PSTR("LAYER"), false);
    oled_write_ln(get_u8_str(get_highest_layer(layer_state), ' '), false);
    render_luna(0, 13);
}

static void render_right_screen(void) {
    render_stars();
}

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return is_keyboard_master() ? rotation : OLED_ROTATION_270;
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_left_screen();
    } else {
        render_right_screen();
    }
    return false;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
             
    /* KEYBOARD PET STATUS START */

        case KC_LCTL:
        case KC_RCTL:
            is_calm = (record->event.pressed) ? true : false;

            if (record->event.pressed) {
                isSneaking = true;
            } else {
                isSneaking = false;
            }
            break;
        case KC_SPC:
            if (record->event.pressed) {
                isJumping  = true;
                showedJump = false;
            } else {
                isJumping = false;
            }
            break;

            /* KEYBOARD PET STATUS END */
    }
    return true;
}
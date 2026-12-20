/* Base layer (matches schematic legends). Bar keys:
 * Bar1 (1.25u) = MO(1), Bar7 (1.25u) = MO(2), all other bars = Space.
 * Layers 1-7 are blank (transparent) - set them up live in Vial. */
#include QMK_KEYBOARD_H

#define ____ KC_TRNS
#define BLANK_LAYER LAYOUT( \
    ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, \
    ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, \
    ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, \
    ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____, ____)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_TAB,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_QUOT, KC_ENT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_UP,   KC_SLSH,
        KC_LCTL, KC_LGUI, KC_LALT, MO(1),   KC_SPC,  KC_SPC,  KC_SPC,  KC_SPC,  MO(2),   KC_LEFT, KC_DOWN, KC_RGHT
    ),
    [1] = BLANK_LAYER,
    [2] = BLANK_LAYER,
    [3] = BLANK_LAYER,
    [4] = BLANK_LAYER,
    [5] = BLANK_LAYER,
    [6] = BLANK_LAYER,
    [7] = BLANK_LAYER
};

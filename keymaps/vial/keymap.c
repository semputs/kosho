// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include <stdio.h>

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT(
        KC_TAB,     KC_Q,       KC_W,       KC_F,   KC_P,   KC_B,   KC_J,   KC_L,   KC_U,   KC_Y,   KC_SCLN,    KC_DEL,
        KC_LGUI,    KC_A,       KC_R,       KC_S,   KC_T,   KC_G,   KC_M,   KC_N,   KC_E,   KC_I,   KC_O,       KC_QUOT,
        KC_LSFT,    LALT_T(KC_Z),       KC_X,       KC_C,   KC_D,   KC_V,   KC_K,   KC_H,   KC_COMM, KC_DOT, KC_SLSH,   KC_ENT,
           KC_LCTL, MO(1), KC_SPC,  MS_BTN1, MS_BTN2, KC_BSPC, MO(2), KC_LALT
    ),
    [1] = LAYOUT(
        KC_ESC,     KC_1,       KC_2,       KC_3,   KC_4,   KC_5,   KC_6,   KC_7,   KC_8,   KC_9,   KC_0,    KC_PAUS,
        KC_TRNS,    LCA(KC_DEL),    KC_NO,  KC_F13,   LALT(KC_GRV),   KC_APP,   LCTL(KC_BSPC),   KC_MINS,   KC_TILD,   KC_PIPE,   KC_BSLS, UG_TOGG,
        KC_TRNS,    KC_CAPS,       QK_BOOTLOADER,       KC_NO,   KC_NO,   OSL(4),  KC_PSCR,   KC_GRV,   KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS,
            KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,      KC_TRNS, MO(3), KC_TRNS
    ),
    [2] = LAYOUT(
        KC_TRNS,    KC_EXLM,    KC_AT,       KC_HASH,   KC_DLR,   KC_PERC,   KC_CIRC,   KC_AMPR,   KC_ASTR,   KC_LPRN,   KC_RPRN, KC_EQL,
        KC_TRNS,    KC_F2,       KC_F3,      KC_F4,   KC_F5,   KC_F6,   KC_PGUP,   KC_HOME,   KC_UP,   KC_END,   KC_PPLS,       KC_MINS,
        KC_TRNS,    KC_F7,       KC_F8,       KC_F9,   KC_F10,   KC_F11,   KC_PGDN,   KC_LEFT,   KC_DOWN, KC_RIGHT, KC_LBRC,   KC_RBRC,
            KC_TRNS, MO(3), KC_TRNS, KC_TRNS, KC_TRNS,        KC_TRNS, KC_TRNS, KC_TRNS
    ),
    [3] = LAYOUT(
        KC_TRNS,    KC_NO,    KC_NO,       RCS(KC_ESC),   SGUI(KC_S),   KC_NO,   KC_NO,   MS_BTN1,   MS_UP,   MS_BTN2,   MS_WHLU, MS_WHLL,
        UG_TOGG,    UG_HUEU,       UG_SATU,      UG_VALU, UG_SPDU ,   KC_NO,   KC_NO,   MS_LEFT,   MS_DOWN,   MS_RGHT,   MS_WHLD,       MS_WHLR,
        UG_NEXT,    UG_HUED,       UG_SATD,      UG_VALD,   UG_SPDD,   KC_NO,   KC_NO,   KC_NO,   KC_NO, KC_NO, KC_NO,   KC_NO,
            KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,      KC_TRNS, KC_TRNS, KC_TRNS
    ),
    [4] = LAYOUT(
        KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,
        KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_F12,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,
        KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_F5,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,  KC_NO,
            KC_NO, KC_NO, KC_NO, KC_NO,     KC_NO, KC_NO, KC_NO, KC_NO
    )
};

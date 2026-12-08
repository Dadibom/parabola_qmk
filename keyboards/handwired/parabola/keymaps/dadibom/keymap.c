// Copyright 2022 Manna Harbour
// Copyright 2024 Dadibom
// SPDX-License-Identifier: GPL-2.0-or-later
// Port of Dadibom/miryoku_qmk_skeletyl f36bad46 (Parabola, WIN clipboard).
#include QMK_KEYBOARD_H
#include "keymap_japanese.h"

enum layers { U_BASE, U_EXTRA, U_TAP, U_BUTTON, U_NAV, U_MOUSE, U_MEDIA, U_NUM, U_SYM, U_FUN, U_GBE };
enum tap_dances { U_TD_BOOT, U_TD_U_BASE, U_TD_U_EXTRA, U_TD_U_TAP, U_TD_U_BUTTON, U_TD_U_NAV, U_TD_U_MOUSE, U_TD_U_MEDIA, U_TD_U_NUM, U_TD_U_SYM, U_TD_U_FUN, U_TD_U_GBE };

// Preserve Miryoku's two-tap guard for bootloader and base-layer changes.
static void td_boot(tap_dance_state_t *state, void *user_data) {
    if (state->count == 2) reset_keyboard();
}
#define BASE_DANCE(name) \
    static void td_##name(tap_dance_state_t *state, void *user_data) { \
        if (state->count == 2) default_layer_set((layer_state_t)1 << name); \
    }
BASE_DANCE(U_BASE)
BASE_DANCE(U_EXTRA)
BASE_DANCE(U_TAP)
BASE_DANCE(U_BUTTON)
BASE_DANCE(U_NAV)
BASE_DANCE(U_MOUSE)
BASE_DANCE(U_MEDIA)
BASE_DANCE(U_NUM)
BASE_DANCE(U_SYM)
BASE_DANCE(U_FUN)
BASE_DANCE(U_GBE)

tap_dance_action_t tap_dance_actions[] = {
    [U_TD_BOOT] = ACTION_TAP_DANCE_FN(td_boot),
    [U_TD_U_BASE] = ACTION_TAP_DANCE_FN(td_U_BASE),
    [U_TD_U_EXTRA] = ACTION_TAP_DANCE_FN(td_U_EXTRA),
    [U_TD_U_TAP] = ACTION_TAP_DANCE_FN(td_U_TAP),
    [U_TD_U_BUTTON] = ACTION_TAP_DANCE_FN(td_U_BUTTON),
    [U_TD_U_NAV] = ACTION_TAP_DANCE_FN(td_U_NAV),
    [U_TD_U_MOUSE] = ACTION_TAP_DANCE_FN(td_U_MOUSE),
    [U_TD_U_MEDIA] = ACTION_TAP_DANCE_FN(td_U_MEDIA),
    [U_TD_U_NUM] = ACTION_TAP_DANCE_FN(td_U_NUM),
    [U_TD_U_SYM] = ACTION_TAP_DANCE_FN(td_U_SYM),
    [U_TD_U_FUN] = ACTION_TAP_DANCE_FN(td_U_FUN),
    [U_TD_U_GBE] = ACTION_TAP_DANCE_FN(td_U_GBE),
};

const key_override_t capsword_key_override = ko_make_basic(MOD_MASK_SHIFT, CW_TOGG, KC_CAPS);
const key_override_t *key_overrides[] = { &capsword_key_override };

#ifdef LAYER_LOCK_ENABLE
#    define LAYER_LOCK_KEY QK_LLCK
#else
#    define LAYER_LOCK_KEY KC_NO
#endif
#ifdef REPEAT_KEY_ENABLE
#    define REPEAT_KEY QK_REP
#    define ALT_REPEAT_KEY QK_AREP
#else
#    define REPEAT_KEY KC_NO
#    define ALT_REPEAT_KEY KC_NO
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [U_BASE] = LAYOUT_ortho_5x10(
        JP_ZKHK               , KC_INT5               , KC_LNG5               , KC_NO                 , DF(U_TAP)             , DF(U_GBE)             , REPEAT_KEY            , ALT_REPEAT_KEY        , KC_NO                 , KC_NO,
        KC_Q                  , KC_W                  , KC_F                  , KC_P                  , KC_B                  , KC_J                  , KC_L                  , KC_U                  , KC_Y                  , KC_QUOT,
        LGUI_T(KC_A)          , LALT_T(KC_R)          , LCTL_T(KC_S)          , LSFT_T(KC_T)          , KC_G                  , KC_M                  , LSFT_T(KC_N)          , LCTL_T(KC_E)          , LALT_T(KC_I)          , LGUI_T(KC_O),
        LT(U_BUTTON,KC_Z)     , ALGR_T(KC_X)          , KC_C                  , KC_D                  , KC_V                  , KC_K                  , KC_H                  , KC_COMM               , ALGR_T(KC_DOT)        , LT(U_BUTTON,KC_SLSH),
        LCTL(KC_C)            , LCTL(KC_V)            , LT(U_MEDIA,KC_ESC)    , LT(U_NAV,KC_SPC)      , LT(U_MOUSE,KC_TAB)    , LT(U_SYM,KC_ENT)      , LT(U_NUM,KC_BSPC)     , LT(U_FUN,KC_DEL)      , KC_NO                 , KC_MEDIA_PLAY_PAUSE
    ),
    [U_EXTRA] = LAYOUT_ortho_5x10(
        KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        KC_Q                  , KC_W                  , KC_E                  , KC_R                  , KC_T                  , KC_Y                  , KC_U                  , KC_I                  , KC_O                  , KC_P,
        LGUI_T(KC_A)          , LALT_T(KC_S)          , LCTL_T(KC_D)          , LSFT_T(KC_F)          , KC_G                  , KC_H                  , LSFT_T(KC_J)          , LCTL_T(KC_K)          , LALT_T(KC_L)          , LGUI_T(KC_QUOT),
        LT(U_BUTTON,KC_Z)     , ALGR_T(KC_X)          , KC_C                  , KC_V                  , KC_B                  , KC_N                  , KC_M                  , KC_COMM               , ALGR_T(KC_DOT)        , LT(U_BUTTON,KC_SLSH),
        KC_NO                 , KC_NO                 , LT(U_MEDIA,KC_ESC)    , LT(U_NAV,KC_SPC)      , LT(U_MOUSE,KC_TAB)    , LT(U_SYM,KC_ENT)      , LT(U_NUM,KC_BSPC)     , LT(U_FUN,KC_DEL)      , KC_NO                 , KC_NO
    ),
    [U_TAP] = LAYOUT_ortho_5x10(
        KC_0                  , KC_1                  , KC_2                  , KC_3                  , KC_4                  , KC_5                  , KC_6                  , KC_7                  , KC_8                  , KC_9,
        KC_ESC                , KC_Q                  , KC_W                  , KC_E                  , KC_R                  , DF(U_GBE)             , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        KC_LSFT               , KC_A                  , KC_S                  , KC_D                  , KC_F                  , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        KC_LALT               , KC_Z                  , KC_X                  , KC_C                  , KC_V                  , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        KC_T                  , KC_G                  , KC_LCTL               , KC_SPC                , KC_TAB                , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , KC_MEDIA_PLAY_PAUSE
    ),
    [U_BUTTON] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        C(KC_Z)               , C(KC_X)               , C(KC_C)               , C(KC_V)               , C(KC_Y)               , C(KC_Y)               , C(KC_V)               , C(KC_C)               , C(KC_X)               , C(KC_Z),
        KC_LGUI               , KC_LALT               , KC_LCTL               , KC_LSFT               , KC_NO                 , KC_NO                 , KC_LSFT               , KC_LCTL               , KC_LALT               , KC_LGUI,
        C(KC_Z)               , C(KC_X)               , C(KC_C)               , C(KC_V)               , C(KC_Y)               , C(KC_Y)               , C(KC_V)               , C(KC_C)               , C(KC_X)               , C(KC_Z),
        KC_NO                 , KC_NO                 , MS_BTN3               , MS_BTN1               , MS_BTN2               , MS_BTN2               , MS_BTN1               , MS_BTN3               , KC_NO                 , KC_NO
    ),
    [U_NAV] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        TD(U_TD_BOOT)         , TD(U_TD_U_TAP)        , TD(U_TD_U_EXTRA)      , TD(U_TD_U_BASE)       , KC_NO                 , C(KC_Y)               , C(KC_V)               , C(KC_C)               , C(KC_X)               , C(KC_Z),
        KC_LGUI               , KC_LALT               , KC_LCTL               , KC_LSFT               , KC_NO                 , CW_TOGG               , KC_LEFT               , KC_DOWN               , KC_UP                 , KC_RGHT,
        KC_NO                 , KC_ALGR               , TD(U_TD_U_NUM)        , TD(U_TD_U_NAV)        , KC_NO                 , KC_INS                , KC_HOME               , KC_PGDN               , KC_PGUP               , KC_END,
        KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_ENT                , KC_BSPC               , KC_DEL                , KC_NO                 , KC_NO
    ),
    [U_MOUSE] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        TD(U_TD_BOOT)         , TD(U_TD_U_TAP)        , TD(U_TD_U_EXTRA)      , TD(U_TD_U_BASE)       , KC_NO                 , C(KC_Y)               , C(KC_V)               , C(KC_C)               , C(KC_X)               , C(KC_Z),
        KC_LGUI               , KC_LALT               , KC_LCTL               , KC_LSFT               , KC_NO                 , KC_NO                 , MS_LEFT               , MS_DOWN               , MS_UP                 , MS_RGHT,
        KC_NO                 , KC_ALGR               , TD(U_TD_U_SYM)        , TD(U_TD_U_MOUSE)      , KC_NO                 , KC_NO                 , MS_WHLL               , MS_WHLD               , MS_WHLU               , MS_WHLR,
        KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , MS_BTN2               , MS_BTN1               , MS_BTN3               , KC_NO                 , KC_NO
    ),
    [U_MEDIA] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        TD(U_TD_BOOT)         , TD(U_TD_U_TAP)        , TD(U_TD_U_EXTRA)      , TD(U_TD_U_BASE)       , KC_NO                 , UG_TOGG               , UG_NEXT               , UG_HUEU               , UG_SATU               , UG_VALU,
        KC_LGUI               , KC_LALT               , KC_LCTL               , KC_LSFT               , KC_NO                 , KC_NO                 , KC_MPRV               , KC_VOLD               , KC_VOLU               , KC_MNXT,
        KC_NO                 , KC_ALGR               , TD(U_TD_U_FUN)        , TD(U_TD_U_MEDIA)      , KC_NO                 , OU_AUTO               , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_MSTP               , KC_MPLY               , KC_MUTE               , KC_NO                 , KC_NO
    ),
    [U_NUM] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        KC_LBRC               , KC_7                  , KC_8                  , KC_9                  , KC_RBRC               , KC_NO                 , TD(U_TD_U_BASE)       , TD(U_TD_U_EXTRA)      , TD(U_TD_U_TAP)        , TD(U_TD_BOOT),
        KC_SCLN               , KC_4                  , KC_5                  , KC_6                  , KC_EQL                , KC_NO                 , KC_LSFT               , KC_LCTL               , KC_LALT               , KC_LGUI,
        KC_GRV                , KC_1                  , KC_2                  , KC_3                  , KC_BSLS               , KC_NO                 , TD(U_TD_U_NUM)        , TD(U_TD_U_NAV)        , KC_ALGR               , KC_NO,
        KC_NO                 , KC_NO                 , KC_DOT                , KC_0                  , KC_MINS               , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO
    ),
    [U_SYM] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        KC_LCBR               , KC_AMPR               , KC_ASTR               , KC_LPRN               , KC_RCBR               , KC_NO                 , TD(U_TD_U_BASE)       , TD(U_TD_U_EXTRA)      , TD(U_TD_U_TAP)        , TD(U_TD_BOOT),
        KC_COLN               , KC_DLR                , KC_PERC               , KC_CIRC               , KC_PLUS               , KC_NO                 , KC_LSFT               , KC_LCTL               , KC_LALT               , KC_LGUI,
        KC_TILD               , KC_EXLM               , KC_AT                 , KC_HASH               , KC_PIPE               , KC_NO                 , TD(U_TD_U_SYM)        , TD(U_TD_U_MOUSE)      , KC_ALGR               , KC_NO,
        KC_NO                 , KC_NO                 , KC_LPRN               , KC_RPRN               , KC_UNDS               , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO
    ),
    [U_FUN] = LAYOUT_ortho_5x10(
        LAYER_LOCK_KEY        , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO,
        KC_F12                , KC_F7                 , KC_F8                 , KC_F9                 , KC_PSCR               , KC_NO                 , TD(U_TD_U_BASE)       , TD(U_TD_U_EXTRA)      , TD(U_TD_U_TAP)        , TD(U_TD_BOOT),
        KC_F11                , KC_F4                 , KC_F5                 , KC_F6                 , KC_SCRL               , KC_NO                 , KC_LSFT               , KC_LCTL               , KC_LALT               , KC_LGUI,
        KC_F10                , KC_F1                 , KC_F2                 , KC_F3                 , KC_PAUS               , KC_NO                 , TD(U_TD_U_FUN)        , TD(U_TD_U_MEDIA)      , KC_ALGR               , KC_NO,
        KC_NO                 , KC_NO                 , KC_APP                , KC_SPC                , KC_TAB                , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO                 , KC_NO
    ),
    [U_GBE] = LAYOUT_ortho_5x10(
        DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_TAP)             , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        KC_Z                  , KC_X                  , KC_A                  , KC_S                  , DF(U_BASE)            , DF(U_BASE)            , KC_LEFT               , KC_DOWN               , KC_UP                 , KC_RIGHT,
        DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE),
        DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , DF(U_BASE)            , KC_MEDIA_PLAY_PAUSE
    ),
};

#ifdef CHORDAL_HOLD
// Both thumb clusters (including extra thumb buttons) are exempt so
// intentional same-hand layer chords remain available.
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_ortho_5x10(
    'L','L','L','L','L', 'R','R','R','R','R',
    'L','L','L','L','L', 'R','R','R','R','R',
    'L','L','L','L','L', 'R','R','R','R','R',
    'L','L','L','L','L', 'R','R','R','R','R',
    '*','*','*','*','*', '*','*','*','*','*'
);
#endif
#ifdef FLOW_TAP_TERM
// Only affect dual-role modifiers; do not suppress intentional layer access.
uint16_t get_flow_tap_term(uint16_t keycode, keyrecord_t *record, uint16_t prev_keycode) {
    return IS_QK_MOD_TAP(keycode) && is_flow_tap_key(keycode) && is_flow_tap_key(prev_keycode) ? FLOW_TAP_TERM : 0;
}
#endif

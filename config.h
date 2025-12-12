#pragma once

//#undef I2C_DRIVER
//#define I2C_DRIVER I2CD0
#define I2C1_SDA_PIN GP10 //OLED AND trackpad pin number here
#define I2C1_SCL_PIN GP11 //OLED AND trackpad pin number here
#define AZOTEQ_IQS5XX_TPS43
#define AZOTEQ_IQS5XX_ADDRESS 0xE8
#define AZOTEQ_IQS5XX_TIMEOUT_MS 10

//rgb//
#define WS2812_DI_PIN GP12 //LED RGB pin number here
#define WS2812_PIO_USE_PIO1 //don't use?
#define RGBLIGHT_LED_COUNT 13
#define RGBLIGHT_SLEEP
#define RGBLIGHT_EFFECT_RAINBOW_MOOD
#define RGBLIGHT_EFFECT_RAINBOW_SWIRL
#define RGBLIGHT_LIMIT_VAL 150

// have to define how many layers in keymap for vial to compile
#define DYNAMIC_KEYMAP_LAYER_COUNT 5

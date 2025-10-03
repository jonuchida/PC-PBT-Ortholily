#pragma once

// Split-hand config
//#define MASTER_LEFT
#define EE_HANDS

// Split transport (soft serial)
#define SERIAL_DRIVER vendor
#define SERIAL_PIO_USE_PIO1
//#define SERIAL_USART_TX_PIN GP0
// #define SPLIT_TRANSPORT_MIRROR

// Matrix configuration
#define MATRIX_ROWS 10
#define MATRIX_COLS 6

//#undef EE_HANDS // I think this is needed to avoid conflicts

#define MATRIX_ROW_PINS { GP26, GP22, GP20, GP23, GP21 }
#define MATRIX_COL_PINS { GP3, GP4, GP5, GP6, GP7, GP8 }

//#define MATRIX_ROW_PINS_RIGHT { GP26, GP22, GP20, GP23, GP21 }
//#define MATRIX_COL_PINS_RIGHT { GP16, GP15, GP14, GP13, GP12, GP9 }
//#define MATRIX_ROW_PINS_RIGHT { GP26, GP22, GP20, GP23, GP21 }
//#define MATRIX_COL_PINS_RIGHT { GP16, GP15, GP14, GP13, GP12, GP9 }

//#define USB_SPLIT_DETECT
//#define SERIAL_USART_TX_PIN GP0


#define DIODE_DIRECTION COL2ROW

#define DEBUG_MATRIX_SCAN_RATE
// #define MATRIX_HAS_GHOST   // remove, since you have diodes

// Bootloader
#define RP2040_BOOTLOADER
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 200U

#define SPLIT_LAYER_STATE_ENABLE



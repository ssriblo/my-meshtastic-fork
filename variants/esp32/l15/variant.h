#define BUTTON_PIN 0

// L15 / M2hw
// WARNING! SHOULD BE MANDATORY, do not remove it!!!
#define VARIANT_L15_M2_HW

// M2 hw
// WARNING! SHOULD BE FOR M2 Board only, comment it for L15 Board!!!
// #define M2_HW

#define VERSION_FW "L15 / M2 V1.0"


#define LED_PIN 05 // the same for L15 and M2
#define LED_STATE_ON 1 // State when LED is lit

#define HAS_SCREEN 0
#define HAS_GPS 0
#undef GPS_RX_PIN
#undef GPS_TX_PIN

#undef LORA_SCK
#undef LORA_MISO
#undef LORA_MOSI
#undef LORA_CS

#define LORA_SCK 18
#define LORA_MISO 19
#define LORA_MOSI 23
#define LORA_CS 27

// #define USE_RF95
#define LORA_DIO0 25
#define LORA_RESET 26
#define LORA_DIO1 13 // Not really used
#define LORA_DIO2 14 // Not really used

#define RF95_POWER_PIN 33


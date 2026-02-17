#include "configuration.h"
#include "variant.h"

#ifdef VARIANT_L15_M2_HW

// L15 M2 specific hw init
void lateInitVariant()
{
  LOG_INFO("L15 / M2 lateInitVariant()");

#ifndef M2_HW
  pinMode(RF95_POWER_PIN, OUTPUT);
  digitalWrite(RF95_POWER_PIN, HIGH); // L15 LoRa Power Enable
  Serial.printf("\n\n>>>>>>>>>>>>>>>>>>>>>>>>>>> L15 HW %s >>>>>>>>>>>>>>>>>>>>>>>>\n\n", VERSION_FW);
#endif // 

#ifdef M2_HW
  Serial.printf("\n\n>>>>>>>>>>>>>>>>>>>>>>>>>>> M2 HW %s >>>>>>>>>>>>>>>>>>>>>>>>\n\n", VERSION_FW);
#endif // 

#if 0
  pinMode(LORA_CS, OUTPUT);
  digitalWrite(LORA_CS, HIGH); 

  pinMode(LORA_RESET, OUTPUT);
  digitalWrite(LORA_RESET, HIGH); 

  
  pinMode(LORA_DIO0, INPUT_PULLUP);


#endif // if 0

}

#endif
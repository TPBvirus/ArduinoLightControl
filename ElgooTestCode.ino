//Author: Thomas Bercasio
//ElgooTest 0.1
//Last Updated: 11/22/2025

#include <IRremote.hpp>
#include "ElgooTestCode.h"

const int IR_RECEIVER_PIN = 2; //data received on pin 2

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  IRReceiver.begin(IR_RECEIVER_PIN, ENABLE_LED_FEEDBACK);
}

void loop() {
  // put your main code here, to run repeatedly:
}

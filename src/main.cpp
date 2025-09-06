#include <Arduino.h>
#include "blinkLed.h"
#define LED 2

void setup() {
  pinMode(LED,OUTPUT);
}

void loop() {
  int x = 0;
  while (x < 5) {
    blinkLed(LED, 500);
    x += 1;
  }

  delay(1000);

  x = 0;
  while (x < 10) {
    blinkLed(LED, 100);
    x += 1;
  }
}

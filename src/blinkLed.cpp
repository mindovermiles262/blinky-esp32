#include "blinkLed.h"

void blinkLed(int pin, int delayMs) {
  delay(delayMs);
  digitalWrite(pin, HIGH);
  delay(delayMs);
  digitalWrite(pin, LOW);
}

#include <Arduino.h>


int lastValue = 0;

void setup() {

  Serial.begin(115200);
  Serial.println("\n");
  Serial.println("# |---------- Serial Monitor ----------| #");
}

void loop() {
  int currentValue = analogRead(A0);
  if (currentValue != lastValue) {
    Serial.print("Value changed: ");
    Serial.println(currentValue);
    lastValue = currentValue;
  }
  delay(500);
}

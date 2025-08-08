#include <Arduino.h>

void setup() {
  pinMode(13,OUTPUT);
  digitalWrite(13,LOW);
}

void loop() {
  digitalWrite(13,HIGH);
  delay(250);
  digitalWrite(13,LOW);
  delay(250);
}

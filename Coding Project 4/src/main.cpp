#include <Arduino.h>
#include <DHT.h>
#define LEDRed    13
#define LEDGreen  12
#define LEDBlue   11
#define Buzzer    10
#define DHTPIN    3
#define DHTTYPE   DHT22
DHT dht(DHTPIN, DHTTYPE);
void setup() {
  Serial.begin(9600);
  pinMode(LEDRed,    OUTPUT);
  pinMode(LEDGreen,  OUTPUT);
  pinMode(LEDBlue,   OUTPUT);
  pinMode(Buzzer,    OUTPUT);
  digitalWrite(LEDRed,    LOW);
  digitalWrite(LEDGreen,  LOW);
  digitalWrite(LEDBlue,   LOW);
  dht.begin();
}
void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  if (!isnan(t) && !isnan(h)) {
    if (t < 25 && h < 25) {
      digitalWrite(LEDRed,   LOW);
      digitalWrite(LEDGreen, HIGH);
      digitalWrite(LEDBlue,  LOW);
      noTone(Buzzer);
      Serial.println("ATTENTION!!! LOW TEMPERATURE");
    }
    else if (t > 40 || h > 40) {
      digitalWrite(LEDRed,   LOW);
      digitalWrite(LEDGreen, LOW);
      digitalWrite(LEDBlue,  HIGH);
      tone(Buzzer, 800);
    }
    else if (t > 35 || h > 35) {
      digitalWrite(LEDRed,   HIGH);
      digitalWrite(LEDGreen, LOW);
      digitalWrite(LEDBlue,  LOW);
      tone(Buzzer, 500);
      Serial.println("ATTENTION!!! TEMPERATURE TOO HIGH");
    }
    Serial.print("Temperature detected: ");
    Serial.print(t);
    Serial.print(" *C  |  ");
    Serial.print(h);
    Serial.println(" %");
  }
  delay(1000);
}


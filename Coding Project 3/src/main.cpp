#include <Arduino.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN,DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("Dang doc du lieu tu DHT22...");
}

void loop() {
  delay(2000);
  float doAm = dht.readHumidity();
  float nhietDo = dht.readTemperature();

  if (isnan(doAm) || isnan(nhietDo)){
    return;
  }
  Serial.print("Nhiet do:");
  Serial.print(nhietDo);
  Serial.println("*C");

  Serial.print("Do am:");
  Serial.print(doAm);
  Serial.println("%");
}

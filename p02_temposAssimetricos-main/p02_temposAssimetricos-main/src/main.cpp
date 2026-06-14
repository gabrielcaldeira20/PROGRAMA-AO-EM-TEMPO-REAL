#include <Arduino.h>

const int LED_PIN = 33;
int tempoLigado = 500;
int tempoDesligado = 1100;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(tempoLigado);
  digitalWrite(LED_PIN, LOW);
  delay(tempoDesligado);
}

#include <Arduino.h>

const int LED_PIN = 33;
int tempoLigado = 1500;
int tempoDesligado = 1500;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED ligado");
  delay(tempoLigado);

  digitalWrite(LED_PIN, LOW);
  Serial.println("LED desligado");
  delay(tempoDesligado);
}

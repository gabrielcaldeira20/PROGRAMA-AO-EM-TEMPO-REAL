#include <Arduino.h>

const int LED_PIN = 33;
unsigned long periodo = 350;
unsigned long deadline = 360;
unsigned long inicioCiclo = 0;
bool estado = false;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
  inicioCiclo = millis();
}

void loop() {
  unsigned long agora = millis();
  if (agora - inicioCiclo >= periodo) {
    unsigned long atraso = agora - inicioCiclo;
    estado = !estado;
    digitalWrite(LED_PIN, estado);
    Serial.printf("Atraso=%lu ms %s\n", atraso, atraso > deadline ? "MISS" : "OK");
    inicioCiclo = agora;
  }
}

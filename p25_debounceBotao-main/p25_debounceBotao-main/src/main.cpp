#include <Arduino.h>

const int BTN_PIN = 25;
const int LED_PIN = 33;
bool estadoLed = false;
bool estadoBotao = HIGH;
bool ultimaLeitura = HIGH;
unsigned long ultimoBounce = 0;
const unsigned long debounceMs = 80;

void setup() {
  pinMode(BTN_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  bool leitura = digitalRead(BTN_PIN);

  if (leitura != ultimaLeitura) ultimoBounce = millis();
  if ((millis() - ultimoBounce) > debounceMs) {
    if (leitura != estadoBotao) {
      estadoBotao = leitura;
      if (estadoBotao == LOW) {
        estadoLed = !estadoLed;
        digitalWrite(LED_PIN, estadoLed);
      }
    }
  }
  ultimaLeitura = leitura;
}

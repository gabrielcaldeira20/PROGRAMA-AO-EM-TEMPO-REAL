#include <Arduino.h>

enum Estado { VERDE, AMARELO, VERMELHO };
const int LED_G = 33, LED_Y = 26, LED_R = 25;
Estado estado = VERDE;
unsigned long anterior = 0;

void aplicarSaidas() {
  digitalWrite(LED_G, estado == VERDE);
  digitalWrite(LED_Y, estado == AMARELO);
  digitalWrite(LED_R, estado == VERMELHO);
}

void setup() {
  pinMode(LED_G, OUTPUT);
  pinMode(LED_Y, OUTPUT);
  pinMode(LED_R, OUTPUT);
  aplicarSaidas();
}

void loop() {
  unsigned long agora = millis();
  unsigned long tempoEstado = (estado == AMARELO) ? 1000 : 3000;

  if (agora - anterior >= tempoEstado) {
    anterior = agora;
    if (estado == VERDE) estado = AMARELO;
    else if (estado == AMARELO) estado = VERMELHO;
    else estado = VERDE;
    aplicarSaidas();
  }
}

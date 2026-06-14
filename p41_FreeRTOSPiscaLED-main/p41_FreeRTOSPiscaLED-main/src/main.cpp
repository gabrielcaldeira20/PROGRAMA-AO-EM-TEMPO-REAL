#include <Arduino.h>

void tarefaLed(void *pv) {
  pinMode(33, OUTPUT);
  while (true) {
    digitalWrite(33, !digitalRead(33));
    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}

void setup() {
  xTaskCreatePinnedToCore(tarefaLed, "LedTask", 2048, NULL, 1, NULL, 1);
}

void loop() { }

#include <Arduino.h>

void taskA(void *pv) {
  pinMode(33, OUTPUT);
  while (true) {
    digitalWrite(33, !digitalRead(33));
    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}

void taskB(void *pv) {
  pinMode(25, OUTPUT);
  while (true) {
    digitalWrite(25, !digitalRead(25));
    vTaskDelay(pdMS_TO_TICKS(2500));
  }
}

void setup() {
  xTaskCreatePinnedToCore(taskA, "TaskA", 2048, NULL, 1, NULL, 1);
  xTaskCreatePinnedToCore(taskB, "TaskB", 2048, NULL, 1, NULL, 1);
}

void loop() { }

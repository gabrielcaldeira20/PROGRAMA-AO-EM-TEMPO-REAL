#include <Arduino.h>

QueueHandle_t fila;

void taskProdutor(void *pv) {
  while (true) {
    int valor = analogRead(34);
    xQueueSend(fila, &valor, portMAX_DELAY);
    vTaskDelay(pdMS_TO_TICKS(150));
  }
}

void taskConsumidor(void *pv) {
  pinMode(2, OUTPUT);
  int recebido;
  while (true) {
    if (xQueueReceive(fila, &recebido, portMAX_DELAY)) {
      digitalWrite(2, recebido > 2000);
      Serial.printf("Recebido=%d\n", recebido);
    }
  }
}

void setup() {
  Serial.begin(115200);
  fila = xQueueCreate(5, sizeof(int));
  xTaskCreatePinnedToCore(taskProdutor, "Produtor", 2048, NULL, 1, NULL, 1);
  xTaskCreatePinnedToCore(taskConsumidor, "Consumidor", 2048, NULL, 1, NULL, 1);
}

void loop() { }

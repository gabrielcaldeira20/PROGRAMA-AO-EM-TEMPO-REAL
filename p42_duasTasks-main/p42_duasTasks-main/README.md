# P42 - Duas tasks com dois LEDs

## Fase

Fase 3 — RTOS no ESP32

## Objetivo

Explorar duas tasks com dois leds para introduzir a organização por tasks no ESP32, observando como prioridades, sincronização, filas e comunicação entre tarefas alteram a resposta global do sistema.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- LED vermelho
- LED verde
- botão tátil
- potenciômetro 10k
- cabos jumper
- FreeRTOS embarcado no ESP32

## Ajustes obrigatórios para a aula

1. Ajuste o período de uma task ou o tempo de espera com vTaskDelay.
2. Altere a prioridade relativa entre duas tasks e observe quem domina a execução.
3. Modifique o mecanismo de comunicação ou sincronização e registre a diferença.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Como a divisão em tasks ajudou ou atrapalhou a compreensão do comportamento do sistema?

   A divisão em tasks ajudou a entender o sistema porque cada LED passou a ter um comportamento independente, controlado por sua própria função e seu próprio vTaskDelay, o que evidencia que o FreeRTOS alterna a execução das tarefas sem depender do loop principal.

2. Qual alteração teve maior impacto: prioridade, sincronização, fila ou tempo de espera?

   Nesta prática, a alteração com maior impacto foi o tempo de espera com vTaskDelay, pois ele mudou diretamente a frequência com que cada LED piscava, a TaskA alterna o LED do pino 33 a cada 1000 ms, enquanto a TaskB alterna o LED do pino 25 a cada 2500 ms, tornando a diferença visual bem perceptível. Como as duas tasks estão com a mesma prioridade e não há fila ou sincronização implementada no código, esses fatores não tiveram impacto observável nesta versão.

3. Que cuidado de projeto você adotaria se esta prática fosse levada para um sistema real?

   Em um sistema real, eu definiria prioridades de acordo com a criticidade de cada tarefa e evitaria delays bloqueantes em tarefas importantes, além disso também usaria mecanismos adequados de sincronização ou comunicação, como filas, semáforos ou mutexes, quando houvesse compartilhamento de dados ou dependência entre tasks.

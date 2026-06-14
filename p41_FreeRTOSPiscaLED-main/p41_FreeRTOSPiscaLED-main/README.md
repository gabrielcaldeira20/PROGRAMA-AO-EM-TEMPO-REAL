# P41 - Primeira task FreeRTOS piscando LED

## Fase

Fase 3 — RTOS no ESP32

## Objetivo

Explorar primeira task freertos piscando led para introduzir a organização por tasks no ESP32, observando como prioridades, sincronização, filas e comunicação entre tarefas alteram a resposta global do sistema.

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

   A divisão em task ajudou a separar o comportamento do LED do restante do programa, mesmo com apenas uma tarefa, ficou mais claro que o piscar do LED depende do ciclo interno da task e do tempo definido em vTaskDelay, enquanto o loop principal permanece vazio. A principal dificuldade é que, com uma única task, ainda não dá para observar completamente a disputa entre tarefas.

2. Qual alteração teve maior impacto: prioridade, sincronização, fila ou tempo de espera?

   Neste projeto, a alteração com maior impacto foi o tempo de espera, pois o vTaskDelay foi alterado de 500 ms para 1000 ms, deixando o LED piscar mais lentamente. A prioridade, a sincronização e as filas teriam impacto maior em uma versão com duas ou mais tasks se comunicando ou competindo pelo processador.

3. Que cuidado de projeto você adotaria se esta prática fosse levada para um sistema real?

   Eu adotaria tempos de execução bem definidos para cada task, evitando atrasos bloqueantes desnecessários e garantindo que tarefas críticas tenham prioridade adequada, além de usar mecanismos de sincronização ou filas quando houvesse troca de dados entre tarefas, para evitar conflitos e leituras inconsistentes.

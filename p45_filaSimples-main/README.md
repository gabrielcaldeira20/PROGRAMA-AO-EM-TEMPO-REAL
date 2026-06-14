# P45 - Fila simples entre sensor e atuador

## Fase

Fase 3 — RTOS no ESP32

## Objetivo

Explorar fila simples entre sensor e atuador para introduzir a organização por tasks no ESP32, observando como prioridades, sincronização, filas e comunicação entre tarefas alteram a resposta global do sistema.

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
3. Ajuste o tamanho da fila e compare perda de mensagens, atraso ou estabilidade.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Como a divisão em tasks ajudou ou atrapalhou a compreensão do comportamento do sistema?

   A divisão em tasks ajudou a separar claramente a leitura do sensor e a atuação no LED, a task produtora fica responsável por ler o potenciômetro no GPIO 34 a cada 150 ms e enviar o valor para a fila, enquanto a task consumidora aguarda a chegada desse dado, aciona o LED no GPIO 2 quando o valor recebido passa de 2000 e registra a leitura no Serial.

2. Qual alteração teve maior impacto: prioridade, sincronização, fila ou tempo de espera?

   Nesta prática, a fila teve o maior impacto conceitual, porque ela define como a informação passa da task produtora para a consumidora, como as duas tasks foram criadas com a mesma prioridade e no mesmo núcleo, a prioridade não domina o comportamento inicial. O tempo de espera de 120 ms também influencia a taxa de atualização, mas a fila é o elemento que garante a sincronização entre as tasks e evita que a consumidora precise ficar lendo o sensor diretamente.

3. O sistema ficou mais fluido com fila maior ou menor? O que seus registros indicam?

   Com a fila configurada para 5 posições, o sistema tende a ficar mais estável quando há pequenas variações no tempo de execução das tasks, pois alguns valores podem aguardar até serem consumidos. Porém, uma fila muito grande pode aumentar o atraso percebido, fazendo o LED responder a leituras antigas. Para este experimento, a fila de tamanho 5 apresentou um bom equilíbrio: há margem para absorver variações, mas a resposta ainda acompanha bem o potenciômetro e o limiar de 2000.

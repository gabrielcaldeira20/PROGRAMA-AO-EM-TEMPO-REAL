# P24 - Semáforo não bloqueante por máquina de estados

## Fase

Fase 2 — Conceitos básicos de tempo real

## Objetivo

Explorar semáforo não bloqueante por máquina de estados para compreender resposta temporal, temporização sem bloqueio, organização do loop principal e o efeito de ajustes de período, taxa de amostragem ou eventos sobre a previsibilidade do sistema.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- LED vermelho
- LED verde
- botão tátil
- potenciômetro 10k
- buzzer passivo
- cabos jumper

## Ajustes obrigatórios para a aula

1. Mude o intervalo temporal principal e compare a resposta antes e depois.
2. Ajuste a lógica para evitar ou provocar bloqueio e registre o impacto.
3. Acrescente um segundo evento ou condição de sincronização e registre o efeito.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Qual ajuste temporal mais alterou a previsibilidade do sistema e como isso foi percebido?

   O ajuste que mais alterou a previsibilidade foi a mudança no tempo de permanência dos estados, principalmente nos estados verde e vermelho, que antes usavam 2000ms e atualmente usam 3000 ms, quando esse intervalo aumenta, o semáforo troca de estado mais lentamente.

2. Em que situação o uso de delay() pioraria esta prática em relação à solução atual?

   O uso de delay() pioraria a prática se fosse necessário monitorar outro evento enquanto o semáforo está funcionando, como a leitura de um botão, sensor, potenciômetro ou comunicação serial. Durante o delay(), o microcontrolador ficaria parado esperando o tempo terminar, enquanto o millis() permite continuar executando o loop e verificar outras condições sem bloquear o sistema.

3. Como você explicaria a lógica de estados deste experimento para outra equipe?

   A lógica funciona como uma máquina de estados simples, o sistema começa no estado VERDE, acende apenas o LED verde e registra o tempo com millis(). Quando o tempo daquele estado termina, ele passa para AMARELO; depois de 1000 ms, passa para VERMELHO; depois de 3000 ms, retorna para VERDE. Em cada troca, a função aplicarSaidas() atualiza os LEDs para que somente o LED correspondente ao estado atual fique aceso.

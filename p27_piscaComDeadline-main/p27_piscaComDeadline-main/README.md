# P27 - Pisca condicional com deadline simples

## Fase

Fase 2 — Conceitos básicos de tempo real

## Objetivo

Explorar pisca condicional com deadline simples para compreender resposta temporal, temporização sem bloqueio, organização do loop principal e o efeito de ajustes de período, taxa de amostragem ou eventos sobre a previsibilidade do sistema.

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
3. Teste uma segunda configuração de evento, limiar ou prioridade lógica no loop.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Qual ajuste temporal mais alterou a previsibilidade do sistema e como isso foi percebido?

   O ajuste que mais alterou a previsibilidade foi a mudança do período principal de 300 ms para 350 ms, junto com o deadline de 320 ms para 360 ms. Isso foi percebido pelo monitor serial, que passou a mostrar o atraso medido em cada ciclo e a classificação `OK` ou `MISS`, com a margem pequena entre período e deadline, qualquer variação no loop fica mais evidente.

2. Em que situação o uso de delay() pioraria esta prática em relação à solução atual?

   O uso de `delay()` pioraria a prática se o sistema precisasse verificar outros eventos durante o intervalo de pisca, como leitura de botão, potenciômetro ou outra prioridade lógica. Durante o `delay()`, o processador ficaria bloqueado e só voltaria a responder depois do tempo terminar, aumentando a chance de perder eventos e dificultando o cumprimento do deadline.

3. Que evidência experimental o grupo registrou para justificar sua conclusão?

   A evidência registrada foi a saída do monitor serial, onde cada ciclo apresenta `Atraso=<valor> ms` seguido de `OK` ou `MISS`. Como o LED está ligado ao GPIO 33 e alterna a cada período configurado, foi possível comparar visualmente o pisca com os valores impressos e confirmar que a solução com `millis()` mantém o loop responsivo sem bloquear a execução.

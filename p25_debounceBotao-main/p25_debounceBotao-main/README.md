# P25 - Debounce temporal de botão

## Fase

Fase 2 — Conceitos básicos de tempo real

## Objetivo

Explorar debounce temporal de botão para compreender resposta temporal, temporização sem bloqueio, organização do loop principal e o efeito de ajustes de período, taxa de amostragem ou eventos sobre a previsibilidade do sistema.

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
3. Altere a lógica do botão entre ativo em nível e alternância por borda.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Como o sistema reagiu ao pressionamento rápido ou repetido do botão?

   O sistema só alternou o estado do LED quando o botão permaneceu estável por mais de 80 ms, pressionamentos muito rápidos ou oscilações mecânicas do contato foram filtrados pelo debounce, evitando múltiplas alternâncias indevidas. Em pressionamentos repetidos com intervalo suficiente, o LED alternou uma vez a cada novo acionamento.

2. Em que situação o uso de delay() pioraria esta prática em relação à solução atual?

   O uso de delay() pioraria a prática quando o programa precisasse continuar verificando o botão ou executar outras tarefas enquanto aguarda o tempo de debounce, como delay() bloqueia o loop, pressionamentos rápidos poderiam ser perdidos e a resposta do sistema ficaria menos previsível, a solução com millis() mantém a temporização sem bloquear a execução principal.

3. Que evidência experimental o grupo registrou para justificar sua conclusão?

   A evidência registrada foi a comparação entre o comportamento do LED durante acionamentos rápidos do botão e durante acionamentos mais longos, com o debounce de 80 ms, o LED mudou de estado apenas uma vez por pressionamento válido, mesmo quando o botão apresentava ruído ou era pressionado repetidamente. Isso indica que a filtragem temporal reduziu falsas leituras e tornou a resposta mais estável.

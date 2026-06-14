# P05 - Semáforo de três LEDs

## Fase

Fase 1 — Fundamentos do ESP32

## Objetivo

Explorar semáforo de três leds para consolidar conceitos de GPIO, leitura ou escrita básica no ESP32 e observar como mudanças simples no hardware ou nos parâmetros do código afetam o comportamento físico do circuito.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- LED vermelho
- LED amarelo
- LED verde
- 3 resistores 220Ω
- cabos jumper

## Ajustes obrigatórios para a aula

1. Troque ao menos um pino de GPIO e valide novamente o circuito.
2. Altere constantes do código, como tempos, limiares ou intensidade.
3. Acrescente um segundo evento ou condição de sincronização e registre o efeito.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Que mudança no circuito ou no código gerou o efeito mais perceptível e por quê?

   A mudança mais perceptível foi a alteração dos períodos de funcionament dos LEDs, aumentando os momenetos em que os LEDs acendem ou apagam.

2. Como o ESP32 interpretou o sinal usado nesta prática: digital, analógico ou PWM?

   O ESP32 interpretou o sinal usado nesta prática como digital, visto que o código utiliza `digitalWrite()` para colocar cada pino em nível alto (`HIGH`) ou baixo (`LOW`), ligando ou desligando o LED. Não foi usado sinal analógico nem PWM.

3. Como você explicaria a lógica de estados deste experimento para outra equipe?

   A lógica pode ser explicada como uma sequência de estados de um semáforo, primeiro o LED verde acende por 4 segundos e apaga, depois o LED amarelo acende por 1 segundo e apaga, e por fim o LED vermelho acende por 3,5 segundos e apaga, depois disso, o ciclo se repete continuamente dentro da função `loop()`.

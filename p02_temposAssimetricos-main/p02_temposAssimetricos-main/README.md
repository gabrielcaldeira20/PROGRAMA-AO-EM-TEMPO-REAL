# P02 - LED vermelho com tempos assimétricos

## Fase

Fase 1 — Fundamentos do ESP32

## Objetivo

Explorar led vermelho com tempos assimétricos para consolidar conceitos de GPIO, leitura ou escrita básica no ESP32 e observar como mudanças simples no hardware ou nos parâmetros do código afetam o comportamento físico do circuito.

## Componentes sugeridos

- ESP32 DevKit
- protoboard
- LED vermelho
- resistor 220Ω
- cabos jumper

## Ajustes obrigatórios para a aula

1. Troque ao menos um pino de GPIO e valide novamente o circuito.
2. Altere constantes do código, como tempos, limiares ou intensidade.
3. Substitua ou acrescente um componente simples e registre o efeito.

## O que registrar

- Configuração inicial utilizada (pinos, tempos, limiares e componentes).
- Modificações realizadas no código e/ou no circuito.
- Efeito observado após cada modificação.
- Conclusão do grupo sobre a relação entre ajuste e comportamento.

## Três questionamentos

1. Que mudança no circuito ou no código gerou o efeito mais perceptível e por quê?

   A mudança nos tempos de acionamento do LED foi a que gerou o efeito mais perceptível, pois altera diretamente o ritmo visual da piscada, visto que no código atual, o LED permanece ligado por 500 ms e desligado por 1100 ms, criando um comportamento assimétrico fácil de observar.

2. Como o ESP32 interpretou o sinal usado nesta prática: digital, analógico ou PWM?

   O ESP32 interpretou o sinal como digital, já que o pino GPIO 33 foi configurado como saída com `pinMode(LED_PIN, OUTPUT)` e recebe apenas os estados `HIGH` e `LOW` por meio de `digitalWrite`, sem leitura analógica e sem modulação PWM.

3. Se você tivesse de tornar o experimento mais estável ou mais sensível, o que mudaria?

   Para tornar o experimento mais estável, manteria um resistor adequado em série com o LED, revisaria as conexões na protoboard e usaria um pino GPIO seguro para saída digital. Para tornar o efeito mais sensível ou perceptível, ajustaria os valores de `tempoLigado` e `tempoDesligado`, ou substituiria o controle digital simples por PWM caso o objetivo fosse variar a intensidade do LED.

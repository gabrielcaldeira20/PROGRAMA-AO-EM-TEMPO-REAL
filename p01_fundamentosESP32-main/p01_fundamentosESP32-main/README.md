# P01 - Pisca-pisca de LED externo

## Fase

Fase 1 — Fundamentos do ESP32

## Objetivo

Explorar pisca-pisca de LED externo para consolidar conceitos de GPIO, leitura ou escrita básica no ESP32 e observar como mudanças simples no hardware ou nos parâmetros do código afetam o comportamento físico do circuito.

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

   A mudança mais perceptível foi o aumento dos tempos em que o LED permanece ligado e desligado, como o código usa `delay(tempoLigado)` e `delay(tempoDesligado)`, alterar esses valores muda diretamente a frequência do pisca-pisca, deixando o LED piscar mais rápido ou mais devagar.

2. Como o ESP32 interpretou o sinal usado nesta prática: digital, analógico ou PWM?

   O sinal usado na prática foi digital, já que o pino GPIO 33 foi configurado como saída e recebeu apenas dois estados pelo `digitalWrite`: `HIGH`, para ligar o LED, e `LOW`, para desligar.

3. Se você tivesse de tornar o experimento mais estável ou mais sensível, o que mudaria?

   Para tornar o experimento mais estável, eu manteria o resistor em série com o LED, revisaria as conexões na protoboard e evitaria pinos que possam interferir na inicialização do ESP32 e para deixá-lo mais sensível, eu usaria constantes menores nos tempos de `delay` ou trocaria o controle simples por PWM, permitindo variar também a intensidade do LED.

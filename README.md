# Comunicação serial bidirecional entre Arduinos

Atividade de Programação de Aplicações de Alto Desempenho feita no Tinkercad com dois Arduino Uno R3. Na montagem da aula, o botão da esquerda acendia o LED da direita. Acrescentei um botão à placa da direita e um LED à placa da esquerda para fazer o acionamento nos dois sentidos.

## Códigos

- [Arduino 1 (esquerda)](arduino-1/arduino-1.ino)
- [Arduino 2 (direita)](arduino-2/arduino-2.ino)

## Ligações e teste

- Em cada placa, ligue o botão entre D6 e GND. Ligue A0 ao ânodo do LED por um resistor de 220 Ω e o cátodo ao GND.
- Ligue TX (D1) de cada Arduino ao RX (D0) do outro e interligue os GNDs.
- Carregue o código correspondente em cada placa e inicie a simulação. Pressione um botão por vez. O LED da outra placa deve acender enquanto o botão estiver pressionado.

As placas se comunicam a 9600 bits por segundo. Cada uma envia o estado do próprio botão e lê o valor recebido para atualizar sua saída A0. A pausa entre as leituras foi reduzida de 500 ms para 10 ms. Para o diagnóstico do sentido direita → esquerda, a luz L da placa direita indica a leitura do botão e a luz L da placa esquerda indica a recepção do comando.

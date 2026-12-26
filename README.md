# Garra Mecânica com Servos (Arduino)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **Arduino** · Nível: **intermediário**

## O que é

Braço/garra mecânica de 3 servos (base, ombro e garra) controlada por potenciômetros ou por sequência automática de pegar e soltar.

## Como funciona

Biblioteca Servo posiciona cada junta; no modo manual, potenciômetros são mapeados de 0-1023 para 0-180 graus; no modo automático, uma sequência de ângulos executa pegar, girar e soltar com movimentos suaves passo a passo.

## Como rodar / montar

Monte: Arduino Uno, 3 servos SG90/MG996R nos pinos 9, 10 e 11 (alimentação externa 5V para os servos, GND comum), 3 potenciômetros em A0-A2. Envie o .ino pela Arduino IDE; botão no pino 2 alterna manual/automático.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Controle de servomotores com a biblioteca Servo
- Leitura de potenciômetros (entradas analógicas)
- Sequências automáticas de movimento (pegar e soltar)

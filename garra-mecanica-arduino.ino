// Garra mecanica 3 servos - manual (potenciometros) ou automatico (sequencia)
#include <Servo.h>
Servo base, ombro, garra;
const int BOTAO = 2; bool automatico = false; bool botaoAnt = HIGH;
void moverSuave(Servo &s, int alvo) {
  int atual = s.read();
  while (atual != alvo) { atual += (alvo > atual ? 1 : -1); s.write(atual); delay(12); }
}
void sequencia() {
  moverSuave(base, 90); moverSuave(ombro, 60); moverSuave(garra, 30);   // desce e fecha
  delay(300); moverSuave(ombro, 110); moverSuave(base, 160);            // levanta e gira
  moverSuave(ombro, 70); moverSuave(garra, 90); delay(300);             // solta
  moverSuave(ombro, 110); moverSuave(base, 90);
}
void setup() {
  base.attach(9); ombro.attach(10); garra.attach(11);
  pinMode(BOTAO, INPUT_PULLUP);
  base.write(90); ombro.write(90); garra.write(90);
}
void loop() {
  bool b = digitalRead(BOTAO);
  if (b == LOW && botaoAnt == HIGH) { automatico = !automatico; delay(200); }
  botaoAnt = b;
  if (automatico) sequencia();
  else {
    base.write(map(analogRead(A0), 0, 1023, 0, 180));
    ombro.write(map(analogRead(A1), 0, 1023, 20, 160));
    garra.write(map(analogRead(A2), 0, 1023, 10, 100));
    delay(20);
  }
}

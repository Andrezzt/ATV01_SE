int botao = 2;
int ledVermelho = 3;
int ledVerde = 4;
int parado = 0; 

void setup() {
  pinMode(botao, INPUT);
  pinMode(ledVermelho, OUTPUT);
  pinMode(ledVerde, OUTPUT);
}

void loop() {
  if (digitalRead(botao) == HIGH) {
    delay(200);
    parado = !parado;
  }

  if (parado == 0) {
    digitalWrite(ledVermelho, HIGH);
    digitalWrite(ledVerde, LOW);
  } else {
    digitalWrite(ledVermelho, LOW);
    digitalWrite(ledVerde, HIGH);
  }
}

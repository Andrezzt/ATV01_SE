int pinoLDR = A0;
int pinoRele = 2;
int pinoBotao = 3;
int valorLDR = 0;
int limite = 500;
bool manual = false;

void setup() {
  pinMode(pinoRele, OUTPUT);
  pinMode(pinoBotao, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  valorLDR = analogRead(pinoLDR);

  if (digitalRead(pinoBotao) == LOW) {
    manual = !manual; // alterna manual/auto
    delay(500);
  }

  if (manual) {
    digitalWrite(pinoRele, HIGH);
    Serial.println("Modo MANUAL: Lâmpada ligada");
  } else {
    if (valorLDR < limite) {
      digitalWrite(pinoRele, HIGH);
      Serial.println("Modo AUTO: Lâmpada ligada");
    } else {
      digitalWrite(pinoRele, LOW);
      Serial.println("Modo AUTO: Lâmpada desligada");
    }
  }

  delay(300);
}

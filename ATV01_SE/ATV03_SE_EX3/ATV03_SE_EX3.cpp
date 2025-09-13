int pinoVermelho = 9;
int pinoVerde = 10;
int pinoAzul = 11;

void setup()
{
  pinMode(pinoVermelho, OUTPUT);
  pinMode(pinoVerde, OUTPUT);
  pinMode(pinoAzul, OUTPUT);
}

void loop()
{
  digitalWrite(pinoVermelho, HIGH);
  digitalWrite(pinoVerde, LOW);
  digitalWrite(pinoAzul, LOW);
  delay(1000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoVerde, HIGH);
  digitalWrite(pinoAzul, LOW);
  delay(1000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoVerde, LOW);
  digitalWrite(pinoAzul, HIGH);
  delay(1000);

  digitalWrite(pinoVermelho, HIGH);
  digitalWrite(pinoVerde, HIGH);
  digitalWrite(pinoAzul, LOW);
  delay(1000);

  digitalWrite(pinoVermelho, HIGH);
  digitalWrite(pinoVerde, LOW);
  digitalWrite(pinoAzul, HIGH);
  delay(1000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoVerde, HIGH);
  digitalWrite(pinoAzul, HIGH);
  delay(1000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoVerde, LOW);
  digitalWrite(pinoAzul, LOW);
  delay(1000);

}
int sensorPin = A0;
float temperatura;    

void setup() {
  Serial.begin(9600);
}

void loop() {
  int leitura = analogRead(sensorPin);
  temperatura = (leitura * 5.0 * 100.0) / 1024.0;
  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println(" °C");

  delay(1000);
}

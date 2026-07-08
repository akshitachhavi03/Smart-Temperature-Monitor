void setup() {
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(A0);

  Serial.print("Sensor Value: ");
  Serial.println(value);

  delay(1000);
}
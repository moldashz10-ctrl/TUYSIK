
void setup() {
  Serial.begin(115200);
}

void loop() {
  float t = millis() / 1000.0;
  float signal = sin(2 * PI * t);

  Serial.println(signal, 4);
  delay(20);
}

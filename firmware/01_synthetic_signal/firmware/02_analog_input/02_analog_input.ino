
const int sensorPin = 34;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
}

void loop() {
  int raw = analogRead(sensorPin);
  float signal = raw / 4095.0;

  Serial.println(signal, 4);
  delay(20);
}

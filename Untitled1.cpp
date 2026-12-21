const int pirPin = 6;  // PIR sensor output
const int ledPin = 7;  // LED

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int motion = digitalRead(pirPin);
  digitalWrite(ledPin, motion);
  delay(100);

const int ledPin = 8;   // LED connected to digital pin 8

void setup() {
  pinMode(ledPin, OUTPUT);      // runs once: set pin 8 as output
}

void loop() {                   // repeats forever
  digitalWrite(ledPin, HIGH);   // LED ON
  delay(500);
  digitalWrite(ledPin, LOW);    // LED OFF
  delay(500);
}

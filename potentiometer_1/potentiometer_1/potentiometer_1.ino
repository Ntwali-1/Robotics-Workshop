int potPin = A0;      // Potentiometer connected to A0
int ledPin = 9;       // LED connected to PWM pin 9
int potValue = 0;     // Stores potentiometer value
int ledBrightness = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  potValue = analogRead(potPin);              // Read from potentiometer (0–1023)
  ledBrightness = map(potValue, 0, 1023, 0, 255); // Convert to PWM range (0–255)
  analogWrite(ledPin, ledBrightness);         // Set LED brightness
  delay(10); // Small delay for stability
}

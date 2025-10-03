int potPin = A0;
int buttonPin = 2;
int ledPins[] = {9, 10, 11}; // blue, green, yellow
int currentLED = 0;
bool lastButtonState = LOW;

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  pinMode(buttonPin, INPUT);
}

void loop() {
  // Read potentiometer and map to brightness
  int potValue = analogRead(potPin);
  int brightness = map(potValue, 0, 1023, 0, 255);

  // Read button
  bool buttonState = digitalRead(buttonPin);
  if (buttonState == HIGH && lastButtonState == LOW) {
    // Button was just pressed, switch LED
    currentLED = (currentLED + 1) % 3;
    delay(200); // debounce delay
  }
  lastButtonState = buttonState;

  // Turn off all LEDs
  for (int i = 0; i < 3; i++) {
    analogWrite(ledPins[i], 0);
  }

  // Turn on only selected LED with brightness
  analogWrite(ledPins[currentLED], brightness);
}

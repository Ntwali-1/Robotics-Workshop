const int digitalPin = 10;  // KY-028 digital pin
const int analogPin = A0;  // KY-028 analog pin
void setup() {
  pinMode(digitalPin, INPUT);  // Set digital pin as input
  Serial.begin(9600);          // Initialize serial communication
  Serial.println("KY-028 Temperature Sensor Test");
  delay(1000);
}
void loop() {
  // Read the digital value
  int digitalValue = digitalRead(digitalPin);
  // Read the analog value
  int analogValue = analogRead(analogPin);
  // Convert analog reading to temperature in Celsius
  // Note: This is an approximation, calibration may be needed
  float temperature = map(analogValue, 0, 1023, 0, 1000);
  // Print readings to serial monitor
  Serial.print(" | Approximate Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");
  // If digital output is triggered
  if (digitalValue == LOW) {
    Serial.println("Temperature threshold exceeded!");
  }
  delay(1000);  // Wait a second between readings
}
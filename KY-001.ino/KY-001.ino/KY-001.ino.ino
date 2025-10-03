#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#define ONE_WIRE_BUS 3  // KY-001 data pin
OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);
LiquidCrystal_I2C lcd(0x27, 16, 2);  // Change to 0x3F if needed
void setup() {
    Serial.begin(9600);
    sensors.begin();
    lcd.init();
    lcd.backlight();
    lcd.setCursor(0, 0);
    lcd.print("Temp:      C");
}
void loop() {
    sensors.requestTemperatures();  // Request temperature
    float temperature = sensors.getTempCByIndex(0);
    if (temperature == DEVICE_DISCONNECTED_C) {
        Serial.println("Sensor error!");
        lcd.setCursor(0, 0);
        lcd.print("Sensor Error   ");
        return;
    }
    // Print to Serial Monitor
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");
    // Display on LCD
    lcd.setCursor(6, 0);
    lcd.print(temperature);
    lcd.print("  C");  // Clear extra digits
    delay(500);  // Update every 2 seconds
}
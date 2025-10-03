#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

// DHT11
// Defining the type of sensor

// #define DHTPIN 2
// #define DHTTYPE DHT11


// initializing LCD with I2C address (0*27 or 0*3F)



LiquidCrystal_I2C lcd(0x27, 16,2);

// Initialize DHT sensor

// DHT dht(DHTPIN,DHTTYPE);
DHT dht(2, DHT11);

void setup() 
{
  Serial.begin(9600);
  dht.begin();
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Temp & Humid");
  delay(2000);
  lcd.clear();
}


void loop() {
    float temperature = dht.readTemperature(); // Read temperature in Celsius
    float humidity = dht.readHumidity();      // Read humidity

    if (isnan(temperature) || isnan(humidity)) {
         lcd.setCursor(0, 0);
        lcd.print("Sensor error!");
        Serial.println("Failed to read from DHT sensor!");
        return;
    }

    
    Serial.print("Temp: ");
    Serial.print(temperature);
    Serial.print("°C  Humidity: ");
    Serial.print(humidity);
    Serial.println("%");

   
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temperature);
    lcd.print("C");

    lcd.setCursor(0, 1);
    lcd.print("Humidity: ");
    lcd.print(humidity);
    lcd.print("%");

    delay(500);  
}


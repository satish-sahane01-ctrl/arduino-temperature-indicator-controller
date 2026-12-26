
#include <OneWire.h>
#include <DallasTemperature.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define SENSOR_PIN 2
#define RELAY_PIN 8

#define RELAY_ON LOW
#define RELAY_OFF HIGH

#define TEMP_LIMIT 41.0

OneWire oneWire(SENSOR_PIN);
DallasTemperature sensors(&oneWire);

LiquidCrystal_I2C lcd(0x27, 16, 2);

byte degreeSymbol[8] = {
  B00110,
  B01001,
  B01001,
  B00110,
  B00000,
  B00000,
  B00000,
  B00000
};

void setup()
{
  digitalWrite(RELAY_PIN, RELAY_OFF);
  pinMode(RELAY_PIN, OUTPUT);

  sensors.begin();

  lcd.init();
  lcd.backlight();
  lcd.createChar(0, degreeSymbol);

  lcd.setCursor(0, 0);
  lcd.print("Nano Temp Ctrl");

  lcd.setCursor(0, 1);
  lcd.print("Initializing...");

  delay(2000);
  lcd.clear();
}

void loop()
{
  sensors.requestTemperatures();

  float temperature = sensors.getTempCByIndex(0);

  if (temperature == DEVICE_DISCONNECTED_C ||
      temperature == 85.0)
  {
    digitalWrite(RELAY_PIN, RELAY_OFF);

    lcd.setCursor(0, 0);
    lcd.print("Sensor Error    ");

    lcd.setCursor(0, 1);
    lcd.print("HEATER: OFF     ");

    delay(1000);
    return;
  }

  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperature, 1);
  lcd.write(byte(0));
  lcd.print("C    ");

  if (temperature >= TEMP_LIMIT)
  {
    digitalWrite(RELAY_PIN, RELAY_OFF);

    lcd.setCursor(0, 1);
    lcd.print("HEATER: OFF     ");
  }
  else
  {
    digitalWrite(RELAY_PIN, RELAY_ON);

    lcd.setCursor(0, 1);
    lcd.print("HEATER: ON      ");
  }

  delay(1000);
}


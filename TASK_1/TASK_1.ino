#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int voltageV = A0; 

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();

  pinMode (voltageV, INPUT);

  lcd.setCursor(0, 0);
  lcd.print("STARTING");
  delay(100);

}

void loop() {


  int voltage_measure = analogRead(voltageV); 
  float voltage_output = voltage_measure * 5.0 / 1023; 

  lcd.setCursor(0, 0);
  lcd.print("BATT: ");
  lcd.print(voltage_output);
}
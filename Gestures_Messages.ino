#include "SoftwareSerial.h"
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>
SoftwareSerial mySerial(10, 11);
LiquidCrystal_I2C lcd(0x27, 16, 2);

unsigned int e;
unsigned int f;
unsigned int g;
unsigned int h;

void setup() {

  Serial.begin(9600);
  mySerial.begin(9600);
  Serial.println("Your Move Says What You Need!");
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("YOUR MOVE SAYS");
  lcd.setCursor(0, 1);
  lcd.print("WHAT YOU NEED :)");
  delay(3000);
  lcd.clear();
}

void loop() {

  e = analogRead(0);
  f = analogRead(1);
  g = analogRead(2);
  h = analogRead(3);

  if (e <= 638) {
    mySerial.println("1) I Need Water");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   1) I Need   ");
    lcd.setCursor(0, 1);
    lcd.print("       Water     ");
    delay(3000);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   All Good   ");
    lcd.setCursor(0, 1);
    lcd.print("   No Worries!   ");


  }

  if (f <= 700) {
    mySerial.println("2) I Need Food");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   2) I Need   ");
    lcd.setCursor(0, 1);
    lcd.print("       Food     ");
    delay(3000);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   All Good   ");
    lcd.setCursor(0, 1);
    lcd.print("   No Worries!   ");


  }

  else if (g <= 714) {
    mySerial.println("3) Fun Needed!");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("    3) Fun      ");
    lcd.setCursor(0, 1);
    lcd.print("      Needed!     ");
    delay(3000);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   All Good   ");
    lcd.setCursor(0, 1);
    lcd.print("   No Worries!   ");


  }

  else if (h <= 617) {
    mySerial.println("4) Washroom Break!");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   4) Washroom   ");
    lcd.setCursor(0, 1);
    lcd.print("       Break!    ");
    delay(3000);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("   All Good   ");
    lcd.setCursor(0, 1);
    lcd.print("   No Worries!   ");

  }

  else {
  }
  delay(200);
}
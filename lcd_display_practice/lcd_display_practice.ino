#include <LiquidCrystal.h>

const int rs = 7, en = 8, d4 = 9, d5 = 10, d6 = 11, d7 = 12;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  // Print a message to the LCD.

}

void loop() {
  delay(3000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Every Hi,");

  delay(2000);

  lcd.clear();
  lcd.setCursor(6, 1);
  lcd.print("Every Bye,");
  delay(1500);

  lcd.clear();
  lcd.setCursor(8, 0);
  lcd.print("Every");
  delay(800);

  lcd.clear();
  lcd.setCursor(7, 0);
  lcd.print("Every I");
  delay(500);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Every I love you");
  delay(1000);

  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print("you've ever said");
  delay(2000);
  

  lcd.clear();
  delay(4000);
  lcd.setCursor(0, 0);
  lcd.print("Cause");
  delay(500);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("All of the small");
  delay(3000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Things that you");
  lcd.setCursor(0, 1);
  lcd.print("do");
  delay(3500);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Are what remind me");
  lcd.setCursor(0, 1);
  lcd.print("me");
  delay(2000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("why I fell for");
  lcd.setCursor(0, 1);
  lcd.print("you");
  delay(2000);

  }
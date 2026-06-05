#include<LiquidCrystal.h>
LiquidCrystal lcd(3,4,5,6,7,8);
int temp=A0;
int ldr=A1;
int soil=A2;
void setup(){
  lcd.begin(16,2);
}
void loop(){
  int val1=analogRead(temp);
  int val2=analogRead(ldr);
  int val3=analogRead(soil);
  
  lcd.setCursor(0,0);
  lcd.print("LM35 Value:");
  lcd.setCursor(0, 1);
  lcd.print(val1);
  delay(2000);
  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("LDR Value:");
  lcd.setCursor(0, 1);
  lcd.print(val2);
  delay(2000);
  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Moisture Value:");
  lcd.setCursor(0, 1);
  lcd.print(val3);
  delay(2000);
  lcd.clear();}
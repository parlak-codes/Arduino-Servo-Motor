#include <LiquidCrystal.h>
LiquidCrystal lcd(7,6,5,4,3,2);// lcd ekranın bağlı olduğu pinler tanımlanır
void setup() {
   lcd.begin(16,2);
   lcd.setCursor(0,0);
   lcd.println("   MERHABA ");           // ÜST SATIR
  
}

void loop() {
   lcd.setCursor(0,1);                   // YAZIM KISMI 
   lcd.println("   Mehmet  ");
   delay(1500);
   lcd.setCursor(1,1);
   lcd.println("  ALi  ");
   delay(1500);
   lcd.setCursor(1,1);
   lcd.println("  Parlak  ");
   delay(1500);

}
   

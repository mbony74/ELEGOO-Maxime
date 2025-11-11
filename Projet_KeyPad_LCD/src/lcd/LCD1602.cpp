#include <LiquidCrystal.h>
#include "LCD1602.h"

LCD1602::LCD1602(int rs, int en, int d4, int d5, int d6, int d7) 
    : lcd(rs, en, d4, d5, d6, d7) {}

void LCD1602::begin() {
    lcd.begin(16, 2);
    clear();
}

void LCD1602::print(const String &message) {
    lcd.print(message);
}

void LCD1602::clear() {
    lcd.clear();
}
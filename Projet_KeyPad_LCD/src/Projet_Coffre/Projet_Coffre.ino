#include <LCD1602.h>
#include <MembraneKeypad.h>
#include <constants.h>

LCD1602 lcd;
MembraneKeypad keypad;

void setup() {
    lcd.begin();
    keypad.begin();
    lcd.print("Entrez un code:");
}

void loop() {
    char key = keypad.getKey();
    if (key != NO_KEY) {
        handleKeyPress(key);
    }
}

void handleKeyPress(char key) {
    switch (key) {
        case '1':
            lcd.clear();
            lcd.print("Option 1");
            break;
        case '2':
            lcd.clear();
            lcd.print("Option 2");
            break;
        case '3':
            lcd.clear();
            lcd.print("Option 3");
            break;
        default:
            lcd.clear();
            lcd.print("Code Invalide");
            break;
    }
}
#include "MembraneKeypad.h"
#include <Keypad.h>

const byte ROWS = 4; // Quatre lignes
const byte COLS = 4; // Quatre colonnes

char keys[ROWS][COLS] = {
    {'1', '2', '3', 'A'},
    {'4', '5', '6', 'B'},
    {'7', '8', '9', 'C'},
    {'*', '0', '#', 'D'}
};

byte rowPins[ROWS] = {9, 8, 7, 6}; // Connectez les lignes aux broches 9, 8, 7 et 6
byte colPins[COLS] = {5, 4, 3, 2}; // Connectez les colonnes aux broches 5, 4, 3 et 2

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void MembraneKeypad::begin() {
    // Initialisation si nécessaire
}

char MembraneKeypad::getKey() {
    return keypad.getKey();
}

bool MembraneKeypad::isPressed(char key) {
    return keypad.isPressed(key);
}
#ifndef MEMBRANEKEYPAD_H
#define MEMBRANEKEYPAD_H

class MembraneKeypad {
public:
    void begin();
    char getKey();
    bool isPressed(int key);

private:
    // Add any private members or methods if necessary
};

#endif // MEMBRANEKEYPAD_H
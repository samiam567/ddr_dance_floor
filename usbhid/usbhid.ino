#include <Keypad.h>

const byte ROWS = 5; 
const byte COLS = 5;

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A', 'q'},
  {'4', '5', '6', 'B', 'w'},
  {'7', '8', '9', 'C', 'e'},
  {'*', '0', '#', 'D', 'r'},
  {'t', 'y', 'i', 'o', 'p'}
};

byte rowPins[ROWS] = {9, 8, 7, 6, 4}; 
byte colPins[COLS] = {13, 12, 11, 10, 3};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  Serial.begin(9600);
}

void loop() {
  String pressedKeys = "";
  for (int i = 0; i < LIST_MAX; i++) {
    if (keypad.key[i].kstate == PRESSED || keypad.key[i].kstate == HOLD) {
      if (pressedKeys.length() > 0) {
        pressedKeys += ", ";
      }
      pressedKeys += keypad.key[i].kchar;
    }
  }

  if (pressedKeys.length() > 0) {
    Serial.println("Keys pressed: " + pressedKeys);
  } else {
    Serial.println("No keys pressed");
  }

  keypad.getKeys(); // Update the key states
  delay(100); // Slight delay to prevent overwhelming the serial monitor
}

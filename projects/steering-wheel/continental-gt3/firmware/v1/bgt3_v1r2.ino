#include <Joystick.h>

// Define the number of inputs
const int numButtons = 19; // 19 push buttons
const int numRotaries = 4; // 4 rotary switches
const int buttonsPerRotary = 12; // 12 positions per rotary switch

// Define matrix rows and columns
const int numRows = 4;
const int numCols = 5;
int rowPins[numRows] = {15, 14, 16, 10}; // Row pins
int colPins[numCols] = {5, 6, 7, 8, 9}; // Column pins

// Define the Arduino pins for the rotary switches
int rotaryPins[numRotaries] = {A0, A1, A2, A3};

// Create the joystick object
Joystick_ Joystick(0x06, JOYSTICK_TYPE_GAMEPAD, 67, 0, false, false, false, false, false, false, false, false, false, false, false);

void setup() {
  // Initialize joystick library
  Joystick.begin();
  
  // Initialize matrix pins
  for (int i = 0; i < numRows; i++) {
    pinMode(rowPins[i], OUTPUT);
    digitalWrite(rowPins[i], HIGH);
  }
  for (int i = 0; i < numCols; i++) {
    pinMode(colPins[i], INPUT_PULLUP);
  }
}

void loop() {
  scanMatrix();
  readRotaries();
  delay(10); // Delay to prevent bouncing
}

void scanMatrix() {
  static int buttonStates[numButtons] = {0}; // Keep track of button states
  static unsigned long lastDebounceTime = 0;
  static const unsigned long debounceDelay = 50;

  unsigned long currentMillis = millis();

  for (int row = 0; row < numRows; row++) {
    digitalWrite(rowPins[row], LOW);
    delayMicroseconds(10);  // Wait for the signal to settle

    for (int col = 0; col < numCols; col++) {
      pinMode(colPins[col], INPUT_PULLUP);  // Set the column to input
    }

    for (int col = 0; col < numCols; col++) {
      if (digitalRead(colPins[col]) == LOW) {
        int buttonId = row * numCols + col;

        // Debounce the button
        if ((currentMillis - lastDebounceTime) > debounceDelay) {
          if (buttonStates[buttonId] == 0) {
            Joystick.setButton(buttonId, 1); // Button pressed
            buttonStates[buttonId] = 1;
          }
        }
      } else {
        int buttonId = row * numCols + col;

        // Debounce the button
        if ((currentMillis - lastDebounceTime) > debounceDelay) {
          if (buttonStates[buttonId] == 1) {
            Joystick.setButton(buttonId, 0); // Button released
            buttonStates[buttonId] = 0;
          }
        }
      }
    }

    for (int col = 0; col < numCols; col++) {
      pinMode(colPins[col], OUTPUT);  // Set the column back to output
      digitalWrite(colPins[col], HIGH);
    }

    digitalWrite(rowPins[row], HIGH);
  }

  if ((currentMillis - lastDebounceTime) > debounceDelay) {
    lastDebounceTime = currentMillis;
  }
}





void readRotaries() {
  for (int i = 0; i < numRotaries; i++) {
    int sensorValue = analogRead(rotaryPins[i]);
    int position = rangeMap(sensorValue) - 1;
    int baseButtonId = numButtons + i * buttonsPerRotary;
    for (int j = 0; j < buttonsPerRotary; j++) {
      Joystick.setButton(baseButtonId + j, (j == position) ? 1 : 0);
    }
  }
}

int rangeMap(int sensorValue) {
  if (sensorValue < 80) {
    return 1;
  } else if (sensorValue < 100) {
    return 2;
  } else if (sensorValue < 190) {
    return 3;
  } else if (sensorValue < 280) {
    return 4;
  } else if (sensorValue < 380) {
    return 5;
  } else if (sensorValue < 470) {
    return 6;
  } else if (sensorValue < 560) {
    return 7;
  } else if (sensorValue < 660) {
    return 8;
  } else if (sensorValue < 770) {
    return 9;
  } else if (sensorValue < 840) {
    return 10;
  } else if (sensorValue < 940) {
    return 11;
  } else {
    return 12;
  }
}


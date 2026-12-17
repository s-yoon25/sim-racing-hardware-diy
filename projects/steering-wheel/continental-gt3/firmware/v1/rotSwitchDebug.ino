// Rotary switch setup
int pinRS1 = A0;
int valueRS1 = 0;

int pinRS2 = A1;
int valueRS2 = 0;

int pinRS3 = A2;
int valueRS3 = 0;

int pinRS4 = A3;
int valueRS4 = 0;

int rotSwitch1 = 0;
int rotSwitch2 = 0;
int rotSwitch3 = 0;
int rotSwitch4 = 0;

int sensorValue = 0;

void setup() {
  // Initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
}

// Corrected function definition
int rangeMap(int sensorValue) {
  // Your existing mapping logic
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


void loop() {
  // read analogue values from rotary switches
  valueRS1 = analogRead(pinRS1);
  valueRS2 = analogRead(pinRS2);
  valueRS3 = analogRead(pinRS3);
  valueRS4 = analogRead(pinRS4);

  rotSwitch1 = rangeMap(valueRS1);
  rotSwitch2 = rangeMap(valueRS2);
  rotSwitch3 = rangeMap(valueRS3);
  rotSwitch4 = rangeMap(valueRS4);


  // Debugging output
  Serial.print(valueRS1);
  Serial.print("\t");
  Serial.print(rotSwitch1);
  Serial.print("\t\t");

  Serial.print(valueRS2);
  Serial.print("\t");
  Serial.print(rotSwitch2);
  Serial.print("\t\t");

  Serial.print(valueRS3);
  Serial.print("\t");
  Serial.print(rotSwitch3);
  Serial.print("\t\t");

  Serial.print(valueRS4);
  Serial.print("\t");
  Serial.print(rotSwitch4);
  Serial.print("\n\n");
  delay(1000);
  /*
        void loop() {
        int analog = analogRead(A0); // analogue pin "A0"

        if (analog> 800 && analog < 1000) { //we set up range for button 0
        Joystick.pressButton(0);
        button_pressed = 0;

        } else if (analog > 750 && analog< 800) { //we set up range for button 1
        Joystick.pressButton(1);
        button_pressed = 1;

        }.... // etc, if we want more buttons
        ....
        delay(50);
        Joystick.setButton(button_pressed, 0); // we release button when we no longer click
      */
}

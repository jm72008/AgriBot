// Constants for H-bridge 1 motor control pins
const int RPWM1 = 9;  // H-bridge 1 RPWM
const int LPWM1 = 10; // H-bridge 1 LPWM
const int R_EN1 = 11; // H-bridge 1 R_EN
const int L_EN1 = 12; // H-bridge 1 L_EN

// Constants for H-bridge 2 motor control pins
const int RPWM2 = 5;  // H-bridge 2 RPWM
const int LPWM2 = 3;  // H-bridge 2 LPWM
const int R_EN2 = 6;  // H-bridge 2 R_EN
const int L_EN2 = 7;  // H-bridge 2 L_EN

void setup() {
  // Initialize H-bridge 1 motor control pins as outputs
  pinMode(RPWM1, OUTPUT);
  pinMode(LPWM1, OUTPUT);
  pinMode(R_EN1, OUTPUT);
  pinMode(L_EN1, OUTPUT);

  // Initialize H-bridge 2 motor control pins as outputs
  pinMode(RPWM2, OUTPUT);
  pinMode(LPWM2, OUTPUT);
  pinMode(R_EN2, OUTPUT);
  pinMode(L_EN2, OUTPUT);

  // Start serial communication at 9600 baud rate
  Serial.begin(9600);

  // Enable both H-bridges
  digitalWrite(R_EN1, HIGH);
  digitalWrite(L_EN1, HIGH);
  digitalWrite(R_EN2, HIGH);
  digitalWrite(L_EN2, HIGH);
}

void loop() {
  // Check if any data is available to read from the Serial Monitor
  if (Serial.available() > 0) {
    // Read the incoming byte
    char incomingByte = Serial.read();

    // Control motor direction based on the input character
    if (incomingByte == 'w') {
      // Move both motors forward
      analogWrite(RPWM1, 255);
      analogWrite(LPWM1, 0);
      analogWrite(RPWM2, 255);
      analogWrite(LPWM2, 0);
    } else if (incomingByte == 's') {
      // Move both motors backward
      analogWrite(RPWM1, 0);
      analogWrite(LPWM1, 255);
      analogWrite(RPWM2, 0);
      analogWrite(LPWM2, 255);
    } else if (incomingByte == 'y') {
      // Stop both motors
      analogWrite(RPWM1, 0);
      analogWrite(LPWM1, 0);
      analogWrite(RPWM2, 0);
      analogWrite(LPWM2, 0);
    }
  }
}

#include <Servo.h>

Servo servo1;
Servo servo2;

const int servoPin1 = 9;    // D9
const int servoPin2 = 10;   // D10

// Motors
const int M1_IN1 = 3;   // PWM
const int M1_IN2 = 8;   // digital
const int M2_IN1 = 6;   // PWM
const int M2_IN2 = 12;  // digital

const int MOTOR_SPEED = 180;

// Limit switches
const int LIMIT_FRONT = 4;
const int LIMIT_BACK = 11;

unsigned long lastServoToggle = 0;
bool servoState = false; // false = 20, true = 90

// Control flags
bool systemStarted = false;  // first press turns system on
bool reversing = false;      // motors reversed
unsigned long frontPressTime = 0;

void motorForward(int in1, int in2) {
  // Both motors flipped: forward is now LOW/HIGH
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
}

void motorReverse(int in1, int in2) {
  // Reverse direction: HIGH/LOW
  analogWrite(in1, MOTOR_SPEED);
  digitalWrite(in2, LOW);
}

void motorStop(int in1, int in2) {
  analogWrite(in1, 0);
  digitalWrite(in2, LOW);
}

void setup() {
  servo1.attach(servoPin1);
  servo2.attach(servoPin2);

  pinMode(M1_IN1, OUTPUT);
  pinMode(M1_IN2, OUTPUT);
  pinMode(M2_IN1, OUTPUT);
  pinMode(M2_IN2, OUTPUT);

  pinMode(LIMIT_FRONT, INPUT_PULLUP);
  pinMode(LIMIT_BACK, INPUT_PULLUP);

  // Start servos at 20
  servo1.write(20);
  servo2.write(20);
  lastServoToggle = millis();

  Serial.begin(9600);
  Serial.println("Waiting for first front bump press to start...");
}

void loop() {
  bool frontPressed = (digitalRead(LIMIT_FRONT) == LOW);
  bool backPressed  = (digitalRead(LIMIT_BACK) == LOW);
  unsigned long now = millis();

  // === Servo toggle every 1 second ===
  if (now - lastServoToggle >= 1000) {
    lastServoToggle = now;
    servoState = !servoState;
    int pos = servoState ? 90 : 20;
    servo1.write(pos);
    servo2.write(pos);
  }

  // === FIRST PRESS TO START ===
  if (!systemStarted && frontPressed) {
    Serial.println("First front press detected, waiting 4 seconds...");
    delay(4000);
    systemStarted = true;
    reversing = false;
    frontPressTime = 0;

    // Start motors forward (flipped)
    motorForward(M1_IN1, M1_IN2);
    motorForward(M2_IN1, M2_IN2);
  }

  // === RUNNING PROGRAM ===
  if (systemStarted && !reversing) {
    // Forward until front bump pressed again
    if (frontPressed) {
      if (frontPressTime == 0) frontPressTime = now;
      if (now - frontPressTime >= 1000) {  // 1-second delay before reversing
        reversing = true;
        Serial.println("Reversing motors now...");
        motorReverse(M1_IN1, M1_IN2);
        motorReverse(M2_IN1, M2_IN2);
      }
    } else {
      frontPressTime = 0;  // reset timer if released
    }
  }

  // === STOP AFTER BACK PRESS ===
  if (reversing && backPressed) {
    Serial.println("Back bump pressed. Stopping motors.");
    motorStop(M1_IN1, M1_IN2);
    motorStop(M2_IN1, M2_IN2);
    while (true) { }  // halt program
  }
}




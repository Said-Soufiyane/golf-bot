#include <Servo.h>

const int IRsensor = 2;
const int LED = 12;

Servo ServoC;
Servo Servo1;

int lastState = HIGH; // with INPUT_PULLUP: HIGH = unbroken, LOW = broken

void setup() {
  Serial.begin(115200);
  pinMode(IRsensor, INPUT_PULLUP);
  pinMode(LED, OUTPUT);

  Servo1.attach(4);
  ServoC.attach(3);

  Servo1.write(0);
  ServoC.write(0);
}

void loop() {
  int state = digitalRead(IRsensor);

  // Trigger only on edge: unbroken -> broken
  if (lastState == HIGH && state == LOW) {
    digitalWrite(LED, HIGH);
    Serial.println("Break beam triggered");

    Servo1.write(90);
    ServoC.write(180);

    delay(300); // small delay to avoid bounce
  }

  // Return to default when beam clears
  if (state == HIGH) {
    digitalWrite(LED, LOW);
    Servo1.write(0);
    ServoC.write(0);
  }

  lastState = state;
}

#include <Servo.h>

Servo myServo;            // our servo motor

void setup() {
  myServo.attach(5);      // servo signal (orange) wire is connected to pin 5
  myServo.write(0);       // start at 0 degrees
}

void loop() {
  delay(5000);            // 1. wait for 5 seconds

  // 2. move from 0 to 180 degrees (one step at a time)(switch off the geysar)
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);
    delay(10);            // small wait so the servo moves smoothly
  }

  // 3. move back from 180 to 0 degrees
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(10);
  }
}

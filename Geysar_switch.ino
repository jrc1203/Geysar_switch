#include <Servo.h>
Servo ser;             //declare servo object name
int value = 0;         //set initial angle to value 0
int interval = 5000;   //180000 //3 mintues interval, milisecs = min*60*1000
int interval2 = 2000;  //5 second interval
int interval3 = 10;    // interval at which servo angles will increase

unsigned long prevMillis = 0;
unsigned long prevMillis2 = 0;
unsigned long prevMillis3 = 0;
unsigned long tof = 0;
int pos = 0;

bool sweeping = false;
int state =0;

void setup() {
  Serial.begin(9600);  //serial monitor begin
  ser.attach(5);       //servo pin number
  ser.write(value);
  Serial.print("Servo Angle: ");
  Serial.print(value);
}

void loop() {
  //checking for amount of interval
  if (millis() - prevMillis >= interval) {
   // sweeping = true;
    state = 1;
    prevMillis = millis();
  } else {
   // sweeping = false;
   //state = 0;
  }

  switch (state) {
    case 1:
      if (pos <= 180) {
        if (millis() - tof >= 10) {
          ser.write(pos);
          pos++;
          tof = millis();
          Serial.print(state);
        }
      }
      if (pos==180) {
        state=2;
      }
      break;
    case 2:
      if (pos >= 0) {
        if (millis() - tof >= 10) {
          ser.write(pos);
          pos--;
          tof = millis();
          Serial.print(state);
        }
      }
      break;
  }
}


Geysar_switch
Geysar_switch is an Arduino project for automating the control of a geyser (water heater) using a servo motor. The project uses a simple timing and sweeping mechanism to turn the geyser switch on and off at regular intervals.

Features
Controls a servo motor to toggle a switch.
Interval-based switching: configurable timing for ON/OFF cycles.
Serial monitoring for debugging and status updates.
Hardware Requirements
Arduino board (Uno, Nano, etc.)
Servo motor (connected to pin 5)
Geyser switch mechanism (adapted for servo actuation)
USB cable for programming and serial monitoring
Getting Started
Connect the Servo:
Attach your servo motor's signal wire to Arduino pin 5. Connect power and ground accordingly.

Upload the Code:
Use the Arduino IDE to upload Geysar_switch.ino to your Arduino board.

Power the System:
Ensure your Arduino and servo are powered (external power recommended for servo).

How It Works
The servo starts at angle 0.
Every interval (default: 5 seconds, adjustable in code), the servo sweeps from 0 to 180 degrees, simulating a switch press.
Once the full sweep is done, it reverses from 180 back to 0.
Intervals and sweep speed are configurable in the code (interval, interval2, interval3).
Code Overview
Uses the Servo.h library.
Main logic in loop() uses millis() for non-blocking timing.
State machine controls servo movement and switching.
Customization
Adjust these variables in the code as needed:

C++
int interval = 5000;    // Time between sweeps (ms)
int interval3 = 10;     // Delay between servo angle increments (ms)
int servoPin = 5;       // Servo signal pin
Serial Monitor Output
Shows current servo angle and switching state for troubleshooting.
License
This project is open source under the MIT License.


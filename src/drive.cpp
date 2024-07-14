#include "main.h"

pros::MotorGroup left_motors({1, -2, 3});    // Creates a motor group with forwards ports 1 & 3 and reversed port 2
pros::MotorGroup right_motors({-4, 5, -6});  // Creates a motor group with forwards port 5 and reversed ports 4 & 6

void arcade() {
    int lpos = controller.get_analog(ANALOG_LEFT_Y);    // Gets amount forward/backward from left joystick
		int rpos = controller.get_analog(ANALOG_RIGHT_X);  // Gets the turn left/right from right joystick
		left_motors.move(lpos - rpos);                      // Sets left motor voltage
		right_motors.move(lpos + rpos);                     // Sets right motor voltage
}

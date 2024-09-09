#include "main.h"

int R1port = 1;
int R2port = -2;
int R3port = 3;

int L1port = -4;
int L2port = 5;
int L3port = -6;

pros::Motor R1 (R1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R2 (R2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R3 (R3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::Motor L1 (L1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L2 (L2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L3 (L3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::MotorGroup right_motors ({static_cast<signed char>(R1port), static_cast<signed char>(R2port), static_cast<signed char>(R3port)}); // Creates a motor group that takes R1-3ports as parameters
pros::MotorGroup left_motors ({static_cast<signed char>(L1port), static_cast<signed char>(L2port), static_cast<signed char>(L3port)});  // Creates a motor group that takes L1-3ports as parameters

void arcade() {
    int lpos = controller.get_analog(ANALOG_LEFT_Y);    // Gets amount forward/backward from left joystick
	int rpos = controller.get_analog(ANALOG_RIGHT_X);  // Gets the turn left/right from right joystick
	left_motors.move(lpos - rpos);
	right_motors.move(lpos + rpos);
}
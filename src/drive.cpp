#include "main.h"
#include "math.h"

signed char R1port = 1;
signed char R2port = -2;
signed char R3port = 3;

signed char L1port = -4;
signed char L2port = 5;
signed char L3port = -6;

float wheelTravel = 3.25 * M_PI;
float trackWidth = 13.685;
float wheelBase = 10.5;

pros::Motor R1 (R1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R2 (R2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R3 (R3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::Motor L1 (L1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L2 (L2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L3 (L3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::MotorGroup right_motors ({R1port, R2port, R3port}); // Creates a motor group that takes R1-3ports as parameters
pros::MotorGroup left_motors ({L1port, L2port, L3port});  // Creates a motor group that takes L1-3ports as parameters

void arcade() {
    int lpos = controller.get_analog(ANALOG_LEFT_Y);    // Gets amount forward/backward from left joystick
	int rpos = controller.get_analog(ANALOG_RIGHT_X);  // Gets the turn left/right from right joystick
	left_motors.move(lpos - rpos);
	right_motors.move(lpos + rpos);
}
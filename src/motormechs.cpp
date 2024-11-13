#include "main.h"

pros::Motor I1 (18, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);
pros::Motor D1 (2, pros::v5::MotorGears::red, pros::v5::MotorUnits::degrees);

pros::Rotation rotationSensor (1);

void runIntake() {
	if (controller.get_digital(DIGITAL_R1)) {
		I1.move_velocity(200); // This is 200 because it's a 200rpm motor, but it wasn't. Advay is blind
	}
	else if (controller.get_digital(DIGITAL_L1)) {
		I1.move_velocity(-150);
	}
	else {
		I1.move_velocity(0);
	}
}

//RunDescore and ResetDescore are never called, so it won't do anything unless we add a button check or run them in auton.

void runDescore() {
	if (controller.get_digital_new_press(DIGITAL_UP)) {
		D1.move_absolute(100, 10);
	}
}

void resetDescore() {
	D1.move_velocity(-50);
}
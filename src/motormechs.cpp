#include "main.h"

pros::Motor I1 (18, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Rotation rotation_sensor (1);

pros::Motor D1 (2, pros::v5::MotorGears::red, pros::v5::MotorUnits::degrees);

void run_intake() {
	if (controller.get_digital(DIGITAL_UP)) {
		//I1.move_velocity(200); // This is 200 because it's a 200rpm motor
		I1.move_voltage(12000);
	}
	else if (controller.get_digital(DIGITAL_DOWN)) {
		//I1.move_velocity(-150);
		I1.move_voltage(-9000);
	} else {
		I1.move_velocity(0);
	}
}

void run_descore() {
	D1.move_absolute(1000, 100);
}

void reset_descore() {
	D1.move_absolute(0, 100);
}
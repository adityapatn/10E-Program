#include "main.h"

pros::Motor I1 (18, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);
pros::Motor D1 (2, pros::v5::MotorGears::red, pros::v5::MotorUnits::degrees);

pros::Rotation rotationSensor (9);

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
		while (rotationSensor.get_position() < 82000) {
			D1.move_velocity(50);
		}
		D1.move_velocity(0);
	}

	//pros::screen::print(TEXT_MEDIUM, 3, "Angle: %d centidegrees \n", rotationSensor.get_angle());
	//pros::screen::print(TEXT_MEDIUM, 5, "Position: %d Ticks \n", rotationSensor.get_position());

	if (controller.get_digital_new_press(DIGITAL_DOWN)) {
		while (rotationSensor.get_position() > 200) {
			D1.move_velocity(-50);
		}
		D1.move_velocity(0);
	}
}
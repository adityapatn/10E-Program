#include "main.h"

pros::Motor I1 (18, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);

pros::Rotation rotationSensor (14); //the rotation sensor connected to the 36-tooth gear on the descore mechanism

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
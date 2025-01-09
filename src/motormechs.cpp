#include "main.h"

pros::Motor I1 (9, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //intake motor
pros::Motor C1 (12, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //conveyor belt motor

pros::Rotation rotationSensor (14); //the rotation sensor connected to the 36-tooth gear on the descore mechanism

void runIntake() {
	if (controller.get_digital(DIGITAL_R1)) {
		I1.move_velocity(200); // This is 600 because it's a 600rpm motor
		C1.move_velocity(200);
	}
	else if (controller.get_digital(DIGITAL_L1)) {
		I1.move_velocity(-200);
		C1.move_velocity(-200);
	}
	else {
		I1.move_velocity(0);
		C1.move_velocity(0);
	}
}
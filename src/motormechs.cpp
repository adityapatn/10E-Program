#include "main.h"

pros::Motor I1 (10, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);
pros::Motor D1 (12, pros::v5::MotorGears::red, pros::v5::MotorUnits::degrees);

int target = 0; //the target rotation sensor position, in ticks, for the descore motor
int margin = 750; //the margin of error allowable, in ticks, where the descore motor will not try to approach the target further

pros::Rotation rotationSensor (14); //the rotation sensor connected to the 36-tooth gear on the descore mechanism

void runIntake() {
	if (controller.get_digital(DIGITAL_R1)) {
		I1.move_velocity(600); // This is 200 because it's a 200rpm motor, but it wasn't. Advay is blind
	}
	else if (controller.get_digital(DIGITAL_L1)) {
		I1.move_velocity(-450);
	}
	else {
		I1.move_velocity(0);
	}
}

void setDescoreTarget(int x) {
	target = x;
}

void runDescore() {

	//pros::screen::print(TEXT_MEDIUM, 3, "Angle: %d centidegrees \n", rotationSensor.get_angle());	
	//pros::screen::print(TEXT_MEDIUM, 5, "Position: %d Ticks \n", rotationSensor.get_position());

	//setting the target based on controller input
	if (controller.get_digital_new_press(DIGITAL_DOWN)) {
		target = 0;
	}
	if (controller.get_digital_new_press(DIGITAL_RIGHT)) {
		target = 13000;
	}
	if (controller.get_digital_new_press(DIGITAL_Y)) {
		target = 98000;
	}

	//moving the descore motor based on target and position
	if (rotationSensor.get_position() > target - margin && rotationSensor.get_position() < target + margin) {
		//we are within the acceptable range, do nothing
		D1.brake();
	} else if (rotationSensor.get_position() < target) {
		//we need to move upward
		D1.move_velocity(50);
		
	} else {
		//we know we need to move downward
		D1.move_velocity(-50);
	}
}
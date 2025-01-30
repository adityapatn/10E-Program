#include "main.h"

pros::Motor I1 (20, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //intake motor
pros::Motor C1 (17, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //conveyor belt motor
pros::Motor A1 (6, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);

pros::Rotation rotationSensor (-18); //the rotation sensor connected to the 36-tooth gear on the descore mechanism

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

int target = 0; //the target rotation sensor position, in ticks
int margin = 500; //the margin of error allowable, in ticks, where the arm motor will not try to approach the target further

/*
//Driver-controlled lady brown
void runArm() {
	if (controller.get_digital(DIGITAL_UP)) {
		A1.move_velocity(50); // This is 600 because it's a 600rpm motor
	}
	else if (controller.get_digital(DIGITAL_DOWN)) {
		A1.move_velocity(-50);
	}
	else {
		A1.brake();
	}
}\
*/

//Robot-controlled lady brown
void runArm() {
	//pros::screen::print(TEXT_MEDIUM, 3, "Angle: %d centidegrees \n", rotationSensor.get_angle());	
	pros::screen::print(TEXT_MEDIUM, 5, "Position: %d Ticks \n", rotationSensor.get_position());
	
	//setting the target based on controller input
	if (controller.get_digital_new_press(DIGITAL_DOWN)) {
		target = 0;
	}
	if (controller.get_digital_new_press(DIGITAL_RIGHT)) {
		target = 2800;
	}
	if (controller.get_digital_new_press(DIGITAL_Y)) {
		target = 12600;
	}

	//moving the descore motor based on target and position
	if (rotationSensor.get_position() > target - margin && rotationSensor.get_position() < target + margin) {
		//we are within the acceptable range, do nothing
		A1.brake();
	} else if (rotationSensor.get_position() < target) {
		//we need to move upward
		A1.move_velocity(50);
		
	} else {
		//we need to move downward
		A1.move_velocity(-50);
	}

	pros::screen::print(TEXT_MEDIUM, 6, "Target: %d Ticks \n", target);

}

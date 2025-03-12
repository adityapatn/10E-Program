#include "main.h"

pros::Motor I1 (20, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //intake motor
pros::Motor C1 (17, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees); //conveyor belt motor
pros::Motor A1 (21, pros::v5::MotorGears::green, pros::v5::MotorUnits::degrees);

pros::Rotation rotationSensor (18); //the rotation sensor connected to the 36-tooth gear on the descore mechanism

void runIntake() {
	if (controller.get_digital(DIGITAL_R1)) {
		I1.move_velocity(-200); // This is 600 because it's a 600rpm motor
		C1.move_velocity(200);
	}
	else if (controller.get_digital(DIGITAL_L1)) {
		I1.move_velocity(200);
		C1.move_velocity(-200);
	}
	else {
		I1.move_velocity(0);
		C1.move_velocity(0);
	}
}

int target = 0; //the target rotation sensor position, in ticks (0.088 degrees per tick, 11.364 ticks per degree)
int margin = 50; //the margin of error allowable, in ticks, where the arm motor will not try to approach the target further
int pos1 = 0;
int pos2 = -2000;
int pos3 = -21650;
int pos4 = -7590;

//two-button arm movement
void runArm() {
	int position = rotationSensor.get_position();
	pros::screen::print(TEXT_MEDIUM, 5, "Position: %d Ticks \n", position);

	//setting the target based on controller input
	if (controller.get_digital_new_press(DIGITAL_DOWN)) {

		target = pos1;
	}

	if (controller.get_digital_new_press(DIGITAL_RIGHT)) {

		target = pos2;
	}

	if (controller.get_digital_new_press(DIGITAL_Y)) {
	
		target = pos3;
		
	}
	if (controller.get_digital_new_press(DIGITAL_A)) {
	
		target = pos4;
		
	}
	
	if (position > target - margin && position < target + margin) {
		//we are within the acceptable range, do nothing
		A1.brake();
	} else if (rotationSensor.get_position() < target) {
		//we need to move upward
		A1.move_velocity(abs(rotationSensor.get_position()-target)*-0.025);
	} else {
		//we know we need to move downward
		A1.move_velocity(abs(rotationSensor.get_position()-target)*0.025);
	}
}

/*
//Manual arm movement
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
}
*/

/*
//Three-button arm movement
void runArm() {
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
		//we know we need to move downward
		A1.move_velocity(-50);
	}
}
*/
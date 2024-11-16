#include "main.h"
#include "drive.h"
#include "auton.h"
#include "motormechs.h"
#include "pistonmechs.h"
#include "lemlib/api.hpp" // IWYU pragma: keep
#include "lemlib/util.hpp"
#include "pros/screen.hpp"
//the comment on the above line makes the compiler ignore unhelpful 'unused include' file warnings

//runs as soon as the program is started, blocks all other competition modes
void initialize() {
	chassis.calibrate(true);
	rotationSensor.reset_position();
	rotationSensor.set_reversed(true);
	D1.set_reversed(true);
	I1.set_brake_mode(MOTOR_BRAKE_COAST);
	D1.set_brake_mode(MOTOR_BRAKE_HOLD);
}

pros::Controller controller(pros::E_CONTROLLER_MASTER);

//runs when the robot is disabled by the field or competition switch
void disabled() {}

//runs after initialize() and before autonomous() when connected to field or competition switch
void competition_initialize() {}

//runs autonomous in its own task, restarts if robot is re-enabled
void autonomous() {
	//autonSelector();

	/* int team = 1; //1 for red, -1 for blue
	int side = 1; //1 for right side of alliance line, -1 for left
	
	chassis.setPose(0,0,0);
    //setDescoreTarget(13000);
    chassis.turnToHeading(90 * team * side, 40000);
    chassis.moveToPoint(0, 27, 2000, {.forwards = false}, true);
    goalHolder.toggle();
    //setDescoreTarget(0);
	I1.move_velocity(600); //set the velocity for the intake motor
    pros::delay(1000); //time to wait, in ms
    I1.brake();
    chassis.turnToHeading(120 * team * side, 1000);
    chassis.moveToPoint(25, 29.5, 2000);
    chassis.moveToPose(25, 29.5, 5 * team * side, 1000);
    chassis.moveToPoint(25, 30.5, 2000);
    I1.move_velocity(200);
    pros::delay(3000);
    I1.brake();
    chassis.moveToPose(25, 29.5, 260 * team * side, 2000);
    //setDescoreTarget(13000);
    chassis.moveToPoint(73, 29.5, 0);
    goalHolder.toggle(); */
auton1();
}

//runs operator control, restarts if robot is re-enabled
void opcontrol() {



	while (true) {
		arcade();
		runIntake();
		toggleFlipper();
		toggleHolder();
		toggleArm();
		runDescore();
		pros::delay(20); // Run for 20 ms then update
	}
}
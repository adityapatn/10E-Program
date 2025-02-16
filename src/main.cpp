#include "main.h"
#include "drive.h"
#include "auton.h"
#include "pistonmechs.h"
#include "selector.h"
#include "motormechs.h"

//runs as soon as the program is started, blocks all other competition modes
void initialize() {
	chassis.calibrate();
	rotationSensor.reset_position();

	R1.set_brake_mode(MOTOR_BRAKE_COAST);
	R2.set_brake_mode(MOTOR_BRAKE_COAST);
	R3.set_brake_mode(MOTOR_BRAKE_COAST);

	L1.set_brake_mode(MOTOR_BRAKE_COAST);
	L2.set_brake_mode(MOTOR_BRAKE_COAST);
	L3.set_brake_mode(MOTOR_BRAKE_COAST);

	I1.set_brake_mode(MOTOR_BRAKE_HOLD);
	C1.set_brake_mode(MOTOR_BRAKE_HOLD);
	A1.set_brake_mode(MOTOR_BRAKE_HOLD);
}

pros::Controller controller(pros::E_CONTROLLER_MASTER);

//runs when the robot is disabled by the field or competition switch
void disabled() {}

//runs after initialize() and before autonomous() when connected to field or competition switch
void competition_initialize() {}

//runs autonomous in its own task, restarts if robot is re-enabled
void autonomous() {
	lateralPIDTuning();
}

//runs operator control, restarts if robot is re-enabled
void opcontrol() {
	skillsAuton1();
	while (true) {
		pros::screen::erase();
		
		//arcade();
		//runIntake();
		//toggleFlipper();
		//toggleHolder();
		//runArm();
		//liftIntake();

		lemlib::Pose current = chassis.getPose();
		
		//pros::screen::print(TEXT_MEDIUM, 1, "X: %f Y: %f T: %f", current.x, current.y, current.theta);

		//pros::screen::print(TEXT_MEDIUM, 4, "X: %0.0f Y: %0.0f T: %0.0f", current.x, current.y, current.theta);

		controller.print(0, 0, "X: %0.0f Y: %0.0f T: %0.0f", current.x, current.y, current.theta);

		pros::delay(10); // Run for 10 ms then update
	}
}
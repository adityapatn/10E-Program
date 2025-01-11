#include "main.h"
#include "drive.h"
#include "auton.h"
#include "pistonmechs.h"
#include "selector.h"
#include "motormechs.h"

//runs as soon as the program is started, blocks all other competition modes
void initialize() {
	chassis.calibrate(true);
	rotationSensor.reset_position();
	I1.set_brake_mode(MOTOR_BRAKE_COAST);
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
	//autonSelector();
	//auton8();
	chassis.setPose(0, 0, 0);
    chassis.moveToPoint(0, -36, 2000,{.forwards = false});
	goalHolder.toggle();
	I1.move_velocity(200);
	pros::delay(5000);
	I1.brake();
}

//runs operator control, restarts if robot is re-enabled
void opcontrol() {

	//touchDiagnostic();
	//autonSelector();
	
	while (true) {
		arcade();
		runIntake();
		toggleFlipper();
		toggleHolder();
		runArm();
		liftIntake();

		//lemlib::Pose current = chassis.getPose();
		
		//pros::screen::print(TEXT_MEDIUM, 1, "X: %f Y: %f T: %f", current.x, current.y, current.theta);

		pros::delay(15); // Run for 15 ms then update

	}
}
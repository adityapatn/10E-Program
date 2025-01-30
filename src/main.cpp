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
	I1.set_brake_mode(MOTOR_BRAKE_COAST);
	C1.set_brake_mode(MOTOR_BRAKE_HOLD);
	A1.set_brake_mode(MOTOR_BRAKE_HOLD);
	/*pros::Rotation rotation_sensor (15); //make port negative if rotation sensor needs to reversed

	pros::lcd::initialize(); // initialize brain screen
    while (true) { // infinite loop
        pros::lcd::print(1, "Rotation Sensor: %i", rotation_sensor.get_position());
        pros::delay(10); // delay to save resources. DO NOT REMOVE
    }
	*/
}

pros::Controller controller(pros::E_CONTROLLER_MASTER);

//runs when the robot is disabled by the field or competition switch
void disabled() {}

//runs after initialize() and before autonomous() when connected to field or competition switch
void competition_initialize() {}

//runs autonomous in its own task, restarts if robot is re-enabled
void autonomous() {
	//autonSelector();
<<<<<<< HEAD
	auton5();
=======
	
	auton9();
>>>>>>> 3612c9ef6c72d0aff0aab3ccfd330ff1c5a765ad
}

//runs operator control, restarts if robot is re-enabled
void opcontrol() {
	
	while (true) {
		pros::screen::erase();

		arcade();
		runIntake();
		toggleFlipper();
		toggleHolder();
		runArm();
		liftIntake();

		lemlib::Pose current = chassis.getPose();
		
		//pros::screen::print(TEXT_MEDIUM, 1, "X: %f Y: %f T: %f", current.x, current.y, current.theta);
		//pros::imu_accel_s_t accel = imu.get_accel();
    	//pros::screen::print(TEXT_MEDIUM, 1, "x: %f, y: %f, z: %f", accel.x, accel.y, accel.z);

		controller.print(0, 0, "X: %0.0f Y: %0.0f T: %0.0f", current.x, current.y, current.theta);
		//pros::screen::print(TEXT_MEDIUM, 4, "X: %0.0f Y: %0.0f T: %0.0f", current.x, current.y, current.theta);

		pros::delay(10); // Run for 10 ms then update
	}
}
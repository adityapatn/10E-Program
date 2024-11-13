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

}

pros::Controller controller(pros::E_CONTROLLER_MASTER);

//runs when the robot is disabled by the field or competition switch
void disabled() {}

//runs after initialize() and before autonomous() when connected to field or competition switch
void competition_initialize() {}

//runs autonomous in its own task, restarts if robot is re-enabled
void autonomous() {}

//runs operator control, restarts if robot is re-enabled
void opcontrol() {
	//auton1();

	while (true) {
		arcade();
		runIntake();
		toggleFlipper();
		toggleHolder();
		toggleArm();
		pros::screen::print(TEXT_MEDIUM, 3, "Angle: %d centidegrees \n", rotationSensor.get_angle());
		pros::screen::print(TEXT_MEDIUM, 5, "Position: %d Ticks \n", rotationSensor.get_position());
		pros::delay(20); // Run for 20 ms then update
	}
}
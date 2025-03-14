#include "main.h"

signed char R1port = 13;
signed char R2port = -14;
signed char R3port = -12;

signed char L1port = -16;
signed char L2port = 3;
signed char L3port = 1;

pros::IMU imu (11);

float trackWidth = 13;
float wheelBase = 8.5;

pros::Motor R1 (R1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R2 (R2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R3 (R3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::Motor L1 (L1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L2 (L2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L3 (L3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::MotorGroup right_motors ({R1port, R2port, R3port}); // Creates a motor group that takes R1-3ports as parameters
pros::MotorGroup left_motors ({L1port, L2port, L3port});  // Creates a motor group that takes L1-3ports as parameters

pros::Rotation horizontalEncoder(2); //The V5 port for the rotation sensor on the horizontal tracking wheel
pros::Rotation verticalEncoder(9);
pros::Rotation verticalEncoder2(11); //The V5 port for the rotation sensor on the vertical tracking wheel

lemlib::TrackingWheel horizontalTrackingWheel (&horizontalEncoder, 2, 1); //encoder, diameter, gear ratio
lemlib::TrackingWheel verticalTrackingWheel (&verticalEncoder, 2, 1);
lemlib::TrackingWheel verticalTrackingWheel2 (&verticalEncoder2, 2, 1); //encoder, diameter, gear ratio

lemlib::Drivetrain drivetrain(
    &left_motors, // left motor group
    &right_motors, // right motor group
    14, //track width
    lemlib::Omniwheel::NEW_325, // using new 3.25" omnis
    450, // drivetrain rpm is 450
    2 // horizontal drift is 2 (for now)
);

// lateral PID controller
lemlib::ControllerSettings lateral_controller(
    7.5, // proportional gain (kP)
    0, // integral gain (kI)
    3, // derivative gain (kD)
    3, // anti windup
    1, // small error range, in inches
    100, // small error range timeout, in milliseconds
    1, // large error range, in inches
    500, // large error range timeout, in milliseconds
    20 // maximum acceleration (slew)
);

// angular PID controller
lemlib::ControllerSettings angular_controller (
    2, // proportional gain (kP)
    0, // integral gain (kI)
    13.5, // derivative gain (kD)
    3, // anti windup
    1, // small error range, in degrees
    10000, // small error range timeout, in milliseconds
    3, // large error range, in degrees
    10000, // large error range timeout, in milliseconds
    0 // maximum acceleration (slew) 
);

lemlib::OdomSensors sensors(
    &verticalTrackingWheel, // vertical tracking wheel
    &verticalTrackingWheel2, // no second vertical tracking wheel, set to nullptr
    &horizontalTrackingWheel, // horizontal tracking wheel
    nullptr, // no second horizontal tracking wheel, set to nullptr
    &imu); // IMU

// input curve for throttle input during driver control
lemlib::ExpoDriveCurve throttle_curve(
    32, // joystick deadband out of 127
    15, // minimum power output needed for drivetrain to move, out of 127
    1.019 // expo curve gain
);

// input curve for steer input during driver control
lemlib::ExpoDriveCurve steer_curve(
    6, // joystick deadband out of 127
    15, // minimum power output needed for drivetrain to move, out of 127
    1.019 // expo curve gain
);

// create the chassis
lemlib::Chassis chassis (drivetrain, lateral_controller, angular_controller, sensors, &throttle_curve, &steer_curve);

void arcade() {

	int rightX = controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);
	int leftY = controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
    //pros::screen::print(TEXT_MEDIUM, 2, "Right X: %d", rightX);
    //pros::screen::print(TEXT_MEDIUM, 3, "Left Y: %d", leftY);
	chassis.arcade(leftY, // throttle
					rightX, // steer
					true, // enable drive curves
					0.75 // slightly prioritize steering
	);
}



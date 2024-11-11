#include "main.h"
#include "math.h"
#include "lemlib/chassis/trackingWheel.hpp"
#include "lemlib/chassis/chassis.hpp"

signed char R1port = 20;
signed char R2port = 17;
signed char R3port = 12;

signed char L1port = -10;
signed char L2port = -8;
signed char L3port = -1;

//correct ports as of 11/3/24

float wheelDiameter = lemlib::Omniwheel::NEW_275;
float wheelTravel = M_PI;
float trackWidth = 13.685;
float wheelBase = 10.5;
int driveSpeed = 450; //in rpm

pros::Motor R1 (R1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R2 (R2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor R3 (R3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::Motor L1 (L1port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L2 (L2port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Motor L3 (L3port, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);

pros::MotorGroup right_motors ({R1port, R2port, R3port}); // Creates a motor group that takes R1-3ports as parameters
pros::MotorGroup left_motors ({L1port, L2port, L3port});  // Creates a motor group that takes L1-3ports as parameters

lemlib::Drivetrain drivetrain (&left_motors, &right_motors, trackWidth, wheelDiameter, driveSpeed, 2);
pros::IMU imu (10);

// lateral PID controller
lemlib::ControllerSettings lateral_controller (15, // proportional gain (kP)
                                              0, // integral gain (kI)
                                              2200, // derivative gain (kD) The 
                                              3, // anti windup
                                              1, // small error range, in inches
                                              100, // small error range timeout, in milliseconds
                                              3, // large error range, in inches
                                              500, // large error range timeout, in milliseconds
                                              0 // maximum acceleration (slew)
);

// angular PID controller
lemlib::ControllerSettings angular_controller (2, // proportional gain (kP)
                                              0, // integral gain (kI)
                                              10, // derivative gain (kD)
                                              3, // anti windup
                                              1, // small error range, in degrees
                                              100, // small error range timeout, in milliseconds
                                              3, // large error range, in inches
                                              500, // large error range timeout, in milliseconds
                                              0 // maximum acceleration (slew),
);

// angular PID controller
lemlib::ControllerSettings angular_controller (0, // proportional gain (kP) 2
                                              0, // integral gain (kI)
                                              0, // derivative gain (kD) 10
                                              0, // anti windup 3
                                              0, // small error range, in degrees 1 
                                              0, // small error range timeout, in milliseconds 100
                                              0, // large error range, in degrees 3 
                                              0, // large error range timeout, in milliseconds 500
                                              0 // maximum acceleration (slew) 
);

lemlib::OdomSensors sensors(nullptr, // no vertical tracking wheel, set to nullptr
							nullptr, // no second vertical tracking wheel, set to nullptr
							nullptr, // no horizontal tracking wheels, set to nullptr
							nullptr, // no second horizontal tracking wheel, set to nullptr
							&imu); // IMU

// input curve for throttle input during driver control
lemlib::ExpoDriveCurve throttle_curve(7, // joystick deadband out of 127
                                     10, // minimum power output needed for drivetrain to move, out of 127
                                     1.019 // expo curve gain
);

// input curve for steer input during driver control
lemlib::ExpoDriveCurve steer_curve(7, // joystick deadband out of 127
                                  10, // minimum power output needed for drivetrain to move, out of 127
                                  1.019 // expo curve gain
);

// create the chassis
lemlib::Chassis chassis (drivetrain, lateral_controller, angular_controller, sensors, &throttle_curve, &steer_curve);

void arcade() {

	int leftY = controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
	int rightX = controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);
	chassis.arcade(leftY, // throttle
					rightX, // steer
					true, // enable drive curves
					0.75 // slightly prioritize steering
	);
}
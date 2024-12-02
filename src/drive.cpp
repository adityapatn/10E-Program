#include "main.h"
#include "math.h"
#include "lemlib/chassis/trackingWheel.hpp"
#include "lemlib/chassis/chassis.hpp"

//fully working ports: 1, 2, 8, 9, 10, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21,

signed char R1port = 18;
signed char R2port = 10;
signed char R3port = 14;

signed char L1port = -8;
signed char L2port = -15;
signed char L3port = -17;

pros::IMU imu (16);

//correct ports as of 11/15/24

float wheelDiameter = lemlib::Omniwheel::NEW_325;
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

lemlib::Drivetrain drivetrain(&left_motors, // left motor group
                              &right_motors, // right motor group
                              14
                              , // I don't know why 18 inches works better than 14.0 inch track width
                              lemlib::Omniwheel::NEW_325, // using new 3.25" omnis
                              450, // drivetrain rpm is 360
                              2 // horizontal drift is 2 (for now)
);

// lateral PID controller
lemlib::ControllerSettings lateral_controller (10, // proportional gain (kP) 15
                                              0, // integral gain (kI)
                                              3, // derivative gain (kD) The 3
                                              3, // anti windup3
                                              1, // small error range, in inches 1
                                              100, // small error range timeout, in milliseconds 100
                                              3, // large error range, in inches 3 
                                              500, // large error range timeout, in milliseconds500
                                              0 // maximum acceleration (slew)
);

// angular PID controller
lemlib::ControllerSettings angular_controller (1.5, // proportional gain (kP) 2
                                              1, // integral gain (kI)
                                              7, // derivative gain (kD) 10
                                              3, // anti windup 3
                                              1, // small error range, in degrees 1 
                                              100, // small error range timeout, in milliseconds 100
                                              3, // large error range, in degrees 3 
                                              500, // large error range timeout, in milliseconds 500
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
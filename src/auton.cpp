#include "main.h"
#include "drive.h"
#include "pistonmechs.h"
#include "motormechs.h"
#include "lemlib/chassis/chassis.hpp"

//int team = 1; //1 for red, -1 for blue
//int side = 1; //1 for right side of alliance line, -1 for left

//The robot starting position is (32, -64.5) on a field centered at (0, 0) where each unit corresponds to one inch.

//new red goal side autonomous
void auton1() {
    chassis.setPose(32, -63, 0);
    chassis.moveToPoint(32, -37.9, 10000);
    chassis.turnToHeading(180, 5000);
    chassis.moveToPose(27, 28.3, -30, 10000, {.forwards = false});
    goalHolder.toggle();
    I1.move_velocity(200);
    C1.move_velocity(200);
    chassis.moveToPose(54.1, -23.7, 80, 10000);
    pros::delay(3000);
    I1.brake();
    C1.brake();
    chassis.turnToHeading(180, 5000);
    goalHolder.toggle();
    chassis.moveToPose(60, -60, 135, 10000);
    chassis.turnToPoint(-5, -55, 10000);
    chassis.moveToPose(-5, -55, -90, 10000, {.forwards = false});
    chassis.moveToPoint(0, -55, 10000);
    chassis.turnToHeading(0, 5000);
    chassis.moveToPoint(0, -64.5, 10000, {.forwards = false});
    chassis.moveToPoint(0, -29, 10000);
}

// skills auton

// this skills auton is divided into 4 parts for the four mobile goals in 4 different corners
void auton2() {
    // part 1 
    chassis.setPose(0,-66.6,0);
    C1.move_velocity(200);
    pros::delay(1000);
    chassis.moveToPoint(0,-48.5,2000);
    C1.brake();
    chassis.turnToHeading(-90, 750);
    chassis.moveToPoint(16,-48.5,2000, {.forwards = false, .maxSpeed = 200});
    pros::delay(500);
    goalHolder.toggle();
    chassis.turnToHeading(90,1000);
    I1.move_velocity(600);
    chassis.moveToPoint(25,-48.5,1000);
    C1.move_velocity(200);
    pros::delay(2000);
    chassis.moveToPoint(56.6,-48.5, 1000);
    pros::delay(2000);
    chassis.turnToHeading(-150,1000);
    chassis.moveToPoint(51.5,-57.6,500);
    pros::delay(2000);
    chassis.turnToHeading(-58,1000);
    chassis.moveToPoint(66.2,-66.66, 1500, {.forwards = false});
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    // part 2 
    chassis.moveToPoint(37.14,-48.5,1000);
    chassis.turnToHeading(90,750);
    chassis.moveToPoint(-17.2,-48.5,2000,{.forwards = false});
    goalHolder.toggle();
    chassis.turnToHeading(-90,1000);
    pros::delay(100);
    C1.move_velocity(200);
    I1.move_velocity(600);
    chassis.moveToPoint(-42.5,-48.5,1000);
    pros::delay(1500);
    chassis.moveToPoint(-55.8,-48.5,1000);
    pros::delay(1500);
    chassis.turnToHeading(158,1000);
    chassis.moveToPoint(-52.1,-57.44,1000);
    pros::delay(1500);
    chassis.turnToHeading(-58.6,1000);
    chassis.moveToPoint(-66.75,-66.36,1000,{.forwards = false});
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    //part 3
    chassis.moveToPoint(-36.6,-47.2756,1000);
    chassis.turnToHeading(0,1000);
    chassis.moveToPoint(-36.6,51.5,4000);
    chassis.turnToHeading(-130,1000);
    chassis.moveToPoint(-27.2,59.2,1000);
    goalHolder.toggle();
    C1.move_velocity(600);
    I1.move_velocity(200);
    chassis.moveToPose(-46.4,60,90,1000);
    pros::delay(1500);
    chassis.turnToHeading(180,1000);
    chassis.moveToPoint(-46.4,49.6,1000);
    pros::delay(1500);
    chassis.turnToHeading(-90,1000);
    chassis.moveToPoint(-57.5,49.6,500);   
    pros::delay(1500);
    chassis.turnToHeading(150,1000);
    chassis.moveToPoint(-66.7,65.7,1000,{.forwards = false});
    C1.brake();
    I1.brake();

}

//working auton for red goal side
void auton3() {
    chassis.setPose(32, -64.5, 180);
    chassis.moveToPoint(32, -39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(140, 1000);
    chassis.moveToPoint(27, -28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.turnToHeading(80, 500);
    chassis.moveToPoint(50, -25, 1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(1500);
    I1.brake();
    C1.brake();
    chassis.moveToPose(25, -25, 90, 2000, {.forwards = false}, true);
    goalHolder.toggle();
    
    chassis.turnToHeading(180, 500);
    chassis.moveToPoint(25, -55, 2000);
    chassis.turnToHeading(90, 500);
    chassis.turnToHeading(180, 500);
    chassis.moveToPoint(25, -55, 2000);
    chassis.turnToHeading(90, 500);
    chassis.moveToPoint(8, -55, 1000, {.forwards = false});
    chassis.turnToHeading(0, 1000);
    chassis.moveToPoint(8, -67, 1000,{.forwards = false, .maxSpeed = 200});
    pros::delay(1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(2500);
    C1.brake();
    chassis.swingToHeading(0,lemlib::DriveSide::LEFT, 500);
    //variable height intake
    //intake 
    //chassis.moveToPose(0, -71, 0, 1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(2000);
    C1.brake();
    I1.brake();

    ///chassis.moveToPose(0, -72, 0, 400, {.forwards = false}); //
    ///C1.move_velocity(200); // runs conveyor at 200 RPM (max)
    ///pros::delay(1000);
    ///C1.brake(); // stops the conveyors
    ///I1.move_velocity(600); // runs intake at 600 RPM (max)
    ///chassis.moveToPose(0, 23, 0, 5000); //tells the robot to go to (0,-30) taking 0.5 seconds
    ///goalFlipper.toggle(); //activates Goal flipper mech 
    ///I1.brake(); // stops intake

    chassis.moveToPose(63,-63,135,3000);
    //sweeper activate!!
    chassis.turnToHeading(-45,1000);
    chassis.moveToPoint(70,70,2000);
    goalHolder.toggle();
    //lady brown activate to scoring position
    chassis.moveToPoint(0,0,3000); 
    
    
}

//red auton ring side
void auton4() {
    chassis.setPose(-32,64.5,180);
    chassis.moveToPoint(-32, -39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(220, 1000);
    chassis.moveToPoint(-27, -28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.turnToHeading(-80,1500);
    chassis.moveToPoint(-47,-24,1000);
    chassis.turnToHeading(10,1000);
    chassis.moveToPoint(-46,-10,1000);
    pros::delay(10);
    I1.move_velocity(400);
    C1.move_velocity(600);
    pros::delay(1000);
    chassis.turnToHeading(-45,1000);
    pros::delay(1000);
    chassis.moveToPoint(-42,-14,1000,{.forwards = false, .maxSpeed = 300}, true);
    //AH variable intake
    chassis.turnToHeading(130,1000);
    chassis.moveToPoint(0,-50,1000);
    pros::delay(1000);
    I1.brake();
    chassis.turnToHeading(105,500);
    chassis.moveToPoint(56,-65,2000);
    C1.brake();
    //sweeper 
    chassis.turnToHeading(-75,1000);
    chassis.moveToPoint(60,-66.07,500,{.forwards = false});
    goalHolder.toggle();
    chassis.turnToHeading(-42.70884,500);
    //lady brown
    chassis.moveToPoint(0,0,5000);
}

//test program for tuning angular controller
void auton5() {
<<<<<<< HEAD
    chassis.setPose(0,0,0);
    chassis.moveToPoint(0,24,1234,{.forwards = false});
=======
    chassis.setPose(0, 0, 0);
    chassis.turnToHeading(90, 4000, {.minSpeed = 10, .earlyExitRange = 1});
    chassis.moveToPoint(0,24,1000);
>>>>>>> 3612c9ef6c72d0aff0aab3ccfd330ff1c5a765ad
}

//match auton for blue goal side
void auton6() {
    chassis.setPose(32,64.5,180);
    chassis.moveToPoint(32, 39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(40, 1000);
    chassis.moveToPoint(27, 28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.turnToHeading(100, 500);
    chassis.moveToPoint(50, 25, 1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(1500);
    I1.brake();
    C1.brake();
    chassis.moveToPose(25, 25, 90, 2000, {.forwards = false}, true);
    goalHolder.toggle();
    chassis.turnToHeading(0, 500);
    chassis.moveToPoint(25, 55, 2000);
    chassis.turnToHeading(90, 500);
    chassis.moveToPoint(8, 55, 1000, {.forwards = false});
    chassis.turnToHeading(180, 1000);
    chassis.moveToPoint(8, 67, 1000,{.forwards = false, .maxSpeed = 200});
    pros::delay(1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(2500);
    C1.brake();
    chassis.moveToPose(0, 23, 0, 5000); //tells the robot to go to (0,-30) taking 0.5 seconds
    goalFlipper.toggle(); //activates goal flipper mech 
}

//blue auton ring side
void auton7() {
    chassis.setPose(-32,64.5,180);
    chassis.moveToPoint(-32, 39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(220, 1000);
    chassis.moveToPoint(-27, 28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.turnToHeading(-80,1500);
    chassis.moveToPoint(-47,24,1000);
    chassis.turnToHeading(10,1000);
    chassis.moveToPoint(-46,10,1000);
    pros::delay(10);
    I1.move_velocity(400);
    C1.move_velocity(600);
    pros::delay(1000);
    chassis.turnToHeading(-45,1000);
    pros::delay(1000);
    chassis.moveToPoint(-42,14,1000,{.forwards = false, .maxSpeed = 300}, true);
    //AH variable intake
    chassis.turnToHeading(130,1000);
    chassis.moveToPoint(0,50,1000);
    pros::delay(1000);
    I1.brake();
    chassis.turnToHeading(105,500);
    chassis.moveToPoint(56,65,2000);
    C1.brake();
    //sweeper 
    chassis.turnToHeading(-75,1000);
    chassis.moveToPoint(60,66.07,500,{.forwards = false});
    goalHolder.toggle();
    chassis.turnToHeading(-42.70884,500);
    //lady brown
    chassis.moveToPoint(0,0,5000);
}

void auton8() {
    chassis.setPose(0, 0, 45);
    chassis.moveToPoint(30, 30, 2000);
}

void auton9() {
    chassis.setPose(0, 0, 0);
    chassis.moveToPoint(0, -36, 2000,{.forwards = false});
	
	goalHolder.toggle();
	I1.move_velocity(200);
	pros::delay(5000);
	I1.brake();
}
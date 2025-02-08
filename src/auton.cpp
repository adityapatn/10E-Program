#include "main.h"
#include "drive.h"
#include "pistonmechs.h"
#include "motormechs.h"
#include "lemlib/chassis/chassis.hpp"

//The robot starting position is (32, -64.5) on a field centered at (0, 0) where each unit corresponds to one inch.

//GOAL SIDE AUTON PROGRAMS
//slot 1
void redGoalSide() {
    chassis.setPose(32, -64.5, 180);
    chassis.moveToPoint(32, -39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(140, 1000);
    chassis.moveToPoint(27, -28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    /*chassis.turnToHeading(80, 500);
    chassis.moveToPoint(50, -36, 1000);
    pros::delay(1000);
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

    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(2000);
    C1.brake();
    I1.brake();

    chassis.moveToPose(63,-63,135,3000);
    //sweeper activate!!
    chassis.turnToHeading(-45,1000);
    chassis.moveToPoint(70,70,2000);
    goalHolder.toggle();
    //lady brown activate to scoring position
    chassis.moveToPoint(0,0,3000);*/
}

//slot 2
void blueGoalSide() {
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

//RING SIDE AUTON PROGRAMS
//slot 3
void redRingSide() {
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

//slot 4
void blueRingSide() {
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

//SKILLS AUTON PROGRAMS
//slot 5
void skillsAuton1() {
    // part 1 
    chassis.setPose(0,-66.6,0);
    C1.move_velocity(200);
    pros::delay(1500);
    chassis.moveToPose(0,-48.5,0,2000);
    C1.brake();
    chassis.moveToPose(0,-48.5,-90, 750);
    chassis.moveToPoint(17,-48.5,2000, {.forwards = false, .maxSpeed = 80});
    pros::delay(1000);
    goalHolder.toggle();
    pros::delay(1000);
    chassis.turnToHeading(90,1000);
    I1.move_velocity(600);
    chassis.moveToPose(42,-46.5,90,1000);
    C1.move_velocity(200);
    pros::delay(1500);
    chassis.moveToPose(56.2,-46.5,90, 1000);
    pros::delay(1500);
    chassis.turnToHeading(225,1000);
    chassis.moveToPose(51.5,-60.6,225,500);
    pros::delay(1500);
    chassis.turnToHeading(-58,1000);
    chassis.moveToPose(66.2,-66.66,-58, 1500, {.forwards = false});
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    
    // part 2 
    chassis.moveToPoint(37.14,-48.5,1000);
    chassis.turnToHeading(90,750);
    chassis.moveToPose(-24,-51.2,90,2000,{.forwards = false, .maxSpeed = 200});
    pros::delay(2000);
    goalHolder.toggle();
    chassis.turnToHeading(-90,1000);
    pros::delay(100);
    C1.move_velocity(200);
    I1.move_velocity(600);
    chassis.moveToPose(-42.5,-51.2,90,1000);
    pros::delay(1500);
    chassis.moveToPose(-60,-51.2,90,1000);
    chassis.turnToHeading(158,1000);
    pros::delay(1500);
    chassis.moveToPose(-53,-59.7,158,1000);
    pros::delay(1500);
    chassis.turnToHeading(-58,1000);
    chassis.moveToPoint(-66.2,-66.66,1000,{.forwards = false});
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    
    //part 3
    chassis.moveToPoint(-46.6,-47.2756,1000);
    chassis.turnToHeading(0,1000);
    chassis.moveToPoint(-46.6,51.5,4000);
    chassis.turnToHeading(-130,1000);
    chassis.moveToPoint(-37.2,59.2,1000);
    goalHolder.toggle();
    C1.move_velocity(600);
    I1.move_velocity(200);
    chassis.moveToPose(-56.4,60,90,1000);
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

void lateralPIDTuning() {
    chassis.setPose(0, 0, 0);
    chassis.moveToPoint(0, 24, 20000);
}

void angularPIDTuning() {
    chassis.setPose(0, 0, 0);
    chassis.moveToPose(0, 0, 90, 20000);
}
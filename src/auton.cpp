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
    chassis.turnToHeading(80, 500);
    chassis.moveToPoint(50, -36, 1000);
    pros::delay(1000);
    I1.move_velocity(-600);
    C1.move_velocity(200);
    pros::delay(1500);
    I1.brake();
    C1.brake();
    chassis.moveToPoint(27, -28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    chassis.turnToHeading(0,2000);
    pros::delay(1000);

    /*chassis.moveToPose(25, -25, 90, 2000, {.forwards = false}, true);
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
    I1.move_velocity(-600);
    C1.move_velocity(200);
    pros::delay(2500);
    C1.brake();
    chassis.swingToHeading(0,lemlib::DriveSide::LEFT, 500);

    I1.move_velocity(-600);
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
    I1.move_velocity(-600);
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
    I1.move_velocity(-600);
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
    pros::delay(500);
    chassis.moveToPoint(0,-54,2000);
    C1.brake();
    chassis.turnToHeading(-90, 750);
    chassis.moveToPoint(20,-48.5,2000, {.forwards = false, .maxSpeed = 60});
    pros::delay(1000);
    goalHolder.toggle();
    pros::delay(1000);
    chassis.turnToHeading(-90,1000);
    pros::delay(100);
    chassis.turnToHeading(90,1000);
    pros::delay(100);
    I1.move_velocity(-600);
    C1.move_velocity(200);
    chassis.moveToPoint(45,-50,1000);
    pros::delay(1000);
    chassis.moveToPoint(50,-50,1000);
    pros::delay(100);
    chassis.moveToPoint(56.6,-48.5, 1000);
    pros::delay(2000);
    chassis.turnToHeading(-150, 1000);
    chassis.moveToPoint(48,-65.3,1500);
    pros::delay(2000);
    chassis.turnToHeading(-58,1000);
    chassis.moveToPoint(66.2,-66.66, 1500, {.forwards = false});
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    pros::delay(500);
    C1.move_velocity(-600);
    pros::delay(500);
    C1.brake();
    // WORKING 
    // part 2 
    chassis.moveToPose(37.14,-48.5,90,1000);
    pros::delay(2000);
    chassis.turnToHeading(0,750);
    pros::delay(1000);
    chassis.turnToHeading(90,1000);
    pros::delay(500);
    chassis.moveToPoint(-17,-56,4000,{.forwards = false, .maxSpeed = 80});
    pros::delay(500);
    chassis.moveToPoint(-25,-56,4000,{.forwards = false, .maxSpeed = 30});
    pros::delay(1000);
    goalHolder.toggle();
    pros::delay(1000);
    chassis.turnToHeading(90,1000);
    pros::delay(1000);
    C1.move_velocity(200);
    I1.move_velocity(-600);
    chassis.moveToPoint(-52.8,-54,1000);
    pros::delay(2000);
    chassis.turnToHeading(-90,1000);
    chassis.moveToPoint(-56.2,-55,1000);
    pros::delay(1000);
    chassis.turnToHeading(158,1000);
    pros::delay(1500);
    chassis.moveToPoint(-51.6,-70,1000);
    pros::delay(100);
    chassis.turnToHeading(90,1000);
    chassis.moveToPoint(-66.25,-76.44,1000,{.forwards = false});
    chassis.turnToHeading(0,1000);
    C1.brake();
    I1.brake();
    goalHolder.toggle();
    pros::delay(500);
    C1.move_velocity(-600);
    pros::delay(500);
    C1.brake();
    
    //part 3
    I1.move_velocity(-600);
    chassis.moveToPoint(-51.6,-29.5,1000);
    chassis.turnToHeading(0,1000);
    C1.move_velocity(600);
    pros::delay(400);
    I1.brake();
    C1.brake();
    chassis.moveToPoint(-51.6,20.2,4000);
    chassis.turnToHeading(-150, 1000);
    pros::delay(1000);
    chassis.moveToPoint(-37.4233,56.77,3000, {.forwards = false, .maxSpeed = 100});pros::delay(200);
    pros::delay(1000);
    goalHolder.toggle();
    C1.move_velocity(600);
    I1.move_velocity(200);
    pros::delay(1000);
    I1.brake();
    C1.brake();
    chassis.turnToHeading(-90,1000);
    chassis.moveToPoint(-49.4233,56.77,1000);
    pros::delay(100);
    I1.move_velocity(200);
    C1.move_velocity(600);
    pros::delay(400);
    I1.brake();
    C1.brake();
    chassis.turnToHeading(90,2000);
    chassis.moveToPoint(-66.2,66.66,2000,{.forwards = false, .maxSpeed = 200});
    goalHolder.toggle();
}

void skillsAuton2() {
    // work in progress
    chassis.setPose(0,-66.6,0);
    C1.move_velocity(200);
    pros::delay(500);
    chassis.moveToPoint(0,-54,2000);
    C1.brake();
    chassis.turnToHeading(-90, 750);
    chassis.moveToPoint(20,-48.5,2000, {.forwards = false, .maxSpeed = 60});
    pros::delay(1000);
    goalHolder.toggle();
    pros::delay(1000);
    I1.move_velocity(-200);
    C1.move_velocity(600);
    chassis.turnToHeading(0,1000);
    chassis.moveToPoint(24,-27.5,1000);
    chassis.turnToHeading(53,1000);
    chassis.moveToPoint(50.5,18.399,2000);
    chassis.turnToHeading(0,1000);
    pros::delay(500);
    chassis.turnToHeading(-5,500);
    I1.brake();
    C1.brake();
    chassis.moveToPoint(48.32,43.3,1000);
    I1.move_velocity(200);
    pros::delay(1000);
    C1.move_velocity(600);
    pros::delay(500);
    I1.brake();
    C1.brake();
    chassis.turnToHeading(180,1000);
    chassis.moveToPoint(48.32,0,2000);
    ///Lb catching position
    C1.move_velocity(600);
    chassis.turnToHeading(90,1000);
    chassis.moveToPoint(58,0,1000);
    I1.move_velocity(200);
    chassis.moveToPoint(66,0,1000);
    C1.brake();
    ///LB scores
    pros::delay(1000);
    ///LB Catching 
    C1.move_velocity(600);
    pros::delay(1000);
    I1.brake();
    pros::delay(1000);
    C1.brake();
    ///LB scores
    chassis.moveToPoint(48.32,0,1000, {.forwards = false});
    pros::delay(100);
    chassis.turnToHeading(180,1000);
    C1.move_velocity(600);
    I1.move_velocity(200);
    chassis.moveToPoint(48.32,-21.7,1000,{.maxSpeed = 200 });
    pros::delay(500);
    chassis.moveToPoint(48.32,-45.7,3000,{.maxSpeed = 200 });
    pros::delay(500);
    chassis.moveToPoint(48.32,-63.7,3000,{.maxSpeed = 200 });
    pros::delay(500);
    chassis.turnToHeading(50,1000);
    chassis.moveToPoint(56.746,-50.6,2000,{.maxSpeed = 200 });
    pros::delay(500);
    chassis.turnToHeading(-30,1000);
    chassis.moveToPoint(67.246,-68.78653,2000,{.forwards = false});
    goalHolder.toggle();

    chassis.moveToPose(37.14,-48.5,90,1000);
    pros::delay(2000);
    chassis.turnToHeading(0,750);
    pros::delay(1000);
    chassis.turnToHeading(90,1000);
    pros::delay(500);
    chassis.moveToPoint(-17,-58,4000,{.forwards = false, .maxSpeed = 80});
    pros::delay(500);
    chassis.moveToPoint(-24,-58,4000,{.forwards = false, .maxSpeed = 30});
    pros::delay(1000);
    goalHolder.toggle();
    pros::delay(1000);
    chassis.turnToHeading(0,1000);
    I1.move_velocity(200);
    C1.move_velocity(600);
    chassis.moveToPoint(-24,-27.6,1000);
    pros::delay(500);
    chassis.turnToHeading(-30,1000);
    chassis.moveToPoint(-48.5,14.83,2000);
    chassis.turnToHeading(0,1000);
    chassis.moveToPose(-48.5,45.33,0,2000);
    pros::delay(500);
    I1.brake();
    C1.brake();
}
void hardCodedMove(int power){ 
    //if power is greater then 0 then move forward otherwise brake
    if (power != 0){
        //do what the brake is doing but here with ".move_velocity(power)" (intertwining)
        R1.move_velocity(power);
        L1.move_velocity(power);
        R2.move_velocity(power);
        L2.move_velocity(power);
        R3.move_velocity(power);
        L3.move_velocity(power);
    } else {
        R1.brake();
        L1.brake();
        R2.brake();
        L2.brake();
        R3.brake();
        L3.brake();
    }
    //ty ai
}
void right(int ms){
    R1.move_velocity(-400);
    L1.move_velocity(400);
    R2.move_velocity(-400);
    L2.move_velocity(400);
    R3.move_velocity(-400);
    L3.move_velocity(400);
    pros::delay(ms);
    //brake r,l 1-3 but make r1 then l1 then r2 brake
    R1.brake();
    L1.brake();
    R2.brake();
    L2.brake();
    R3.brake();
    L3.brake();
    //ty ai
}
void hardAuto(){
    R1.set_brake_mode(MOTOR_BRAKE_BRAKE);
	R2.set_brake_mode(MOTOR_BRAKE_BRAKE);
	R3.set_brake_mode(MOTOR_BRAKE_BRAKE);
	L1.set_brake_mode(MOTOR_BRAKE_BRAKE);
	L2.set_brake_mode(MOTOR_BRAKE_BRAKE);
	L3.set_brake_mode(MOTOR_BRAKE_BRAKE);
    //set motors to brake for obvi reasons

    C1.move_voltage(12000);
    pros::delay(400);
    C1.brake();
    hardCodedMove(600);
    pros::delay(350);
    hardCodedMove(0);
    pros::delay(150);
    right(385);
    pros::delay(150);
    hardCodedMove(-400);
    pros::delay(400);
    hardCodedMove(-200);
    pros::delay(350);
    hardCodedMove(0);
    pros::delay(150);
    goalHolder.toggle();
    right(450);
    pros::delay(150);
    I1.move_voltage(-12000);
    C1.move_voltage(12000);
    hardCodedMove(400);
    pros::delay(1500);
    hardCodedMove(0);
    I1.brake();
    pros::delay(250);
    C1.brake();
}


void lateralPIDTuning() {
    chassis.setPose(0, 0, 0);
    chassis.moveToPose(0,24, 0, 2000);
}

void angularPIDTuning() {
    chassis.setPose(0, 0, 0);
    chassis.turnToHeading(90, 2000);
    pros::delay(200);
    chassis.turnToHeading(180, 2000);
    pros::delay(200);
    chassis.turnToHeading(270, 2000);
    pros::delay(200);
    chassis.turnToHeading(360, 20000);
    pros::delay(200);
}


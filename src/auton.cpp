#include "main.h"
#include "pros/colors.hpp"
#include "lemlib/util.hpp"
#include "drive.h"
#include "pistonmechs.h"
#include "pistonmechs.cpp"
#include "pros/adi.hpp"


lemlib::Pose start(0, 0, 0);

void auton1() {
    chassis.setPose(start);
<<<<<<< HEAD
    //chassis.moveToPoint(-168.468,62.556,4000);
    //
    chassis.turnToHeading(
        90, 
        40000   
        /*, {.minSpeed = 20}*/);
        
}
=======
    chassis.moveToPoint(
        0,
        27,
        2000,
        {.forwards = false},
        true
    );
    goalHolder.toggle();
>>>>>>> 0ced90108bfaf5404325794082f9ebe1d619a361

    //goalHolder.toggle();
    
    //toggler Holder S
    // chassis.turnToPose(
    //    90, 
    //   40000   
    //    /*, {.minSpeed = 20}*/
     //   );

}
void auton2() {
    chassis.setPose(start);
    chassis.moveToPose(0, 0, 45, 40000);
}

void auton3() {

}

void autonSelector() {
    //button drawn on screen to select team
    int team = 1; //default team is 1
    pros::screen::set_pen(pros::Color::red); //pen set to color red
    pros::screen::draw_rect(50,50,200,200); //draws rectangle on the screen
    pros::screen_touch_status_s_t status; //declare type of variable status
    status = pros::screen::touch_status(); //changing status based on what is touched
    int touchX = status.x; //the x value of touch on screen is contained in touchX
    int touchY = status.y; //the y value of touch on screen is contained in touchY
    if ((touchX >= 50 && touchX <= 250) && (touchY >= 50 && touchY <= 250)) { //if touch is inside rectangle
        team = -1; //default team goes from 1 to -1
    }
    //we can multiply turn angle by team to change the direction our robot goes
}

//lemlib implementation of pure pursuit
/*
// path file name is "example.txt".
// "." is replaced with "_" to overcome c++ limitations
ASSET(example_txt);
ASSET(example2_txt)

void autonomous() {
    // set chassis pose
    chassis.setPose(0, 0, 0);
    // lookahead distance: 15 inches
    // timeout: 2000 ms
    chassis.follow(example_txt, 15, 2000);
    // follow the next path, but with the robot going backwards
    chassis.follow(example2_txt, 15, 2000, false);
}*/
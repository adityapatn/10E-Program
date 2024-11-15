#include "main.h"
#include "pros/colors.hpp"
#include "lemlib/util.hpp"
#include "drive.h"
#include "pros/adi.hpp"
#include "pistonmechs.h"
#include "motormechs.h"

lemlib::Pose start(0, 0, 0);

int team = 1; //1 for red, -1 for blue
int side = 1; //1 for right side of alliance line, -1 for left

void auton1() {
    chassis.setPose(start);
    setDescoreTarget(13000);
    chassis.turnToHeading(90 * team * side, 40000);
    chassis.moveToPoint(0, 27, 2000, {.forwards = false}, true);
    goalHolder.toggle();
    setDescoreTarget(0);
	I1.move_velocity(200); //set the velocity for the intake motor
    pros::delay(1000); //time to wait, in ms
    I1.brake();
    chassis.turnToHeading(120 * team * side, 1000);
    chassis.moveToPoint(25, 29.5, 2000);
    chassis.moveToPose(25, 29.5, 5 * team * side, 1000);
    chassis.moveToPoint(25, 30.5, 2000);
    I1.move_velocity(200);
    pros::delay(3000);
    I1.brake();
    chassis.moveToPose(25, 29.5, 260 * team * side, 2000);
    setDescoreTarget(13000);
    chassis.moveToPoint(73, 29.5, 0);
    goalHolder.toggle();
}

void auton2() {
    chassis.setPose(start);
    chassis.moveToPose(0, 0, 45, 40000);
}

void auton3() {

}

void autonSelector() {
    //button drawn on screen to select team
    //green button is submit button and turns gray when pressed
    //will start auton after?
    int team = 1; //default team is 1
    pros::screen::set_pen(pros::Color::red); //pen set to color red
    pros::screen::draw_rect(50,50,200,200); //draws rectangle on the screen
    pros::screen::set_pen(pros::Color::green); //pen set to color red
    pros::screen::draw_rect(400,50,200,200); //draws rectangle on the screen
    pros::screen_touch_status_s_t status; //declare type of variable status
    status = pros::screen::touch_status(); //changing status based on what is touched
    int touchX = status.x; //the x value of touch on screen is contained in touchX
    int touchY = status.y; //the y value of touch on screen is contained in touchY
    while (!(touchX >= 400 && touchX <= 600) && !(touchY >= 50 && touchY <= 250)) {
        if ((touchX >= 50 && touchX <= 250) && (touchY >= 50 && touchY <= 250)) { //if touch is inside rectangle
        team = team * -1; //default team goes from 1 to -1 or vice versa
            if (team == -1) {
                pros::screen::set_pen(pros::Color::blue); //pen set to color red
                pros::screen::draw_rect(50,50,200,200); //draws rectangle on the screen
            }
        }
            else {
                pros::screen::set_pen(pros::Color::red); //pen set to color blue
                pros::screen::draw_rect(50,50,200,200); //draws rectangle on the screen
            }
    }
    pros::screen::set_pen(pros::Color::gray); //pen set to color gray
    pros::screen::draw_rect(260,260,100,100); //draws rectangle on the screen    
    //we can multiply turn angle by team to change the direction our robot goes
}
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

//old match auton
void auton1() {
    chassis.setPose(start);   
    chassis.turnToHeading(90 * team * side, 40000);
    chassis.moveToPoint(0, 27, 2000, {.forwards = false}, true);
    goalHolder.toggle();
	I1.move_velocity(600); //set the velocity for the intake motor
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
    chassis.moveToPoint(73, 29.5, 0);
    goalHolder.toggle();
}

//old auton
void auton2() {
    chassis.setPose(start);
    
    chassis.turnToHeading(90 * team * side, 40000);
    chassis.moveToPoint(0, 27, 2000, {.forwards = false}, true);
    goalHolder.toggle();
	I1.move_velocity(600); //set the velocity for the intake motor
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
    
    chassis.moveToPoint(73, 29.5, 0);
    goalHolder.toggle();
}

void auton_skills() {
    chassis.setPose(start); //set start position
    chassis.moveToPoint(0, 2, 2000, {.forwards = false}, true); //move to mobile goal
    goalHolder.toggle(); //clamp mogo
    chassis.moveToPose(0, 26, 180, 2000); //move to red ring
    I1.move_velocity(600); //set the velocity for the intake motor
    pros::delay(1000); //time to wait, in ms
    I1.brake();
    chassis.moveToPose(0, 26, 90, 2000); //turn to red ring
    chassis.moveToPoint(24, 26, 2000, {.forwards = false}, true); //move to mobile goal

}

void auton_skills() {
    chassis.setPose(start); //set start position
    chassis.moveToPoint(0, 2, 2000, {.forwards = false}, true); //move to mobile goal
    goalHolder.toggle(); //clamp mogo
    chassis.moveToPose(0, 26, 180, 2000); //move to red ring
    I1.move_velocity(600); //set the velocity for the intake motor
    pros::delay(1000); //time to wait, in ms
    I1.brake();
    chassis.moveToPose(0, 26, 90, 2000); //turn to red ring
    chassis.moveToPoint(24, 26, 2000, {.forwards = false}, true); //move to mobile goal

}


void auton3() {
    chassis.setPose(0, 0, 0);
    chassis.moveToPoint(0,-24, 1000,{.forwards = false}, true);
    chassis.turnToHeading(-20, 500);
    chassis.moveToPoint(12,-36, 1000,{.forwards = false}, true);
    pros::delay(500);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    goalHolder.toggle();
    chassis.moveToPose(0,-60,0, 1000);
    chassis.turnToHeading(-240,1000);

    //chassis.moveToPose(0,-34,-15,500);
    //chassis.moveToPoint(-1,-35,1000,{.forwards = false}, true);
}

void auton4() {
    //red +, and blue + 
}

void auton5() {
    //red -, and blue - 
}

void auton6() {
    // auton skills 
}

std::tuple<int, int, int, int> rect1 (0, 0, 50, 50);

void draw(std::tuple<int, int, int, int> rect, pros::Color color) {
    int x1 = get<0>(rect);
    int y1 = get<1>(rect);
    int x2 = get<2>(rect);
    int y2 = get<3>(rect);
    pros::screen::set_pen(color);
    pros::screen::fill_rect(x1, y1, x2, y2);
}

bool check(std::tuple<int, int, int, int> rect) {
    int x1 = get<0>(rect);
    int y1 = get<1>(rect);
    int x2 = get<2>(rect);
    int y2 = get<3>(rect);
    
    pros::screen_touch_status_s_t status;
    status = pros::screen::touch_status();
    int touchX = status.x;
    int touchY = status.y;

    if ((touchX >= x1 && touchX <= x2) && (touchY >= y1 && touchY <= y2)) {
        return true;
    } else {
        return false;
    }
}

void autonSelector() {
    
    draw(rect1, pros::Color::red);

    if (check(rect1)) {
        team *= -1;
        if (team == 1) {
                draw(rect1, pros::Color::red);
            } else {
                draw(rect1, pros::Color::blue);
            }
    }

}
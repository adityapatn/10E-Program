#include "main.h"
#include "pros/colors.hpp"
#include "lemlib/util.hpp"
#include "drive.h"
#include "pros/adi.hpp"
#include "pistonmechs.h"
#include "motormechs.h"
#include "lemlib/chassis/chassis.hpp"

lemlib::Pose start(32, -64.5, 180);

int team = 1; //1 for red, -1 for blue
int side = 1; //1 for right side of alliance line, -1 for left

/*
The robot starting position is (32, -64.5) on a field centered at (0, 0) where each unit corresponds to one inch.

*/

void auton1() {
   
}

//old skills auton
void auton2() {
    
}

//working auton
void auton3() {
    chassis.setPose(start);
    chassis.moveToPoint(32, -39.5, 1000,{.forwards = false}, true);
    chassis.turnToHeading(140, 1000);
    chassis.moveToPoint(27, -28.3, 1000,{.forwards = false, .maxSpeed = 80}, true);
    pros::delay(100);
    goalHolder.toggle();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.turnToHeading(80, 500);
    chassis.moveToPoint(50, -25, 1000);
    I1.move_velocity(600);
    C1.move_velocity(200);
    pros::delay(3000);
    I1.brake();
    C1.brake();
    chassis.moveToPose(25, -25, 90, 2000, {.forwards = false}, true);
    goalHolder.toggle();
    chassis.turnToHeading(180, 500);
    chassis.moveToPoint(25, -60, 2000);
    chassis.turnToHeading(90, 500);
    chassis.moveToPoint(-15, -60, 1000, {.forwards = false});
    chassis.swingToHeading(0, lemlib::DriveSide::LEFT, 500);
    //chassis.turnToHeading(-180, 1000);
    chassis.moveToPose(0, -50, 0, 100); // make sure this is right orientation
    I1.move_velocity(600);
    pros::delay(1000);
    I1.brake();
    C1.move_velocity(200);
    pros::delay(1000);
    C1.brake();
    chassis.moveToPose(0, -71, 0, 400, {.forwards = false}); //
    C1.move_velocity(200); // runs conveyor at 200 RPM (max)
    pros::delay(1000); //tells the obot to do nothing for 1 second.
    C1.brake(); // stops the conveyors
    I1.move_velocity(600); // runs intake at 600 RPM (max)
    chassis.moveToPose(0, -30, 0, 500); //tells the robot to go to (0,-30) taking 0.5 seconds
    goalFlipper.toggle(); //activates Goal flipper mech 
    I1.brake(); // stops intake
    
}

//test program for tuning lateral controller
void auton4() {
    chassis.setPose(start);
    chassis.moveToPoint(32, -40.5, 4000);
}

//test program for tuning angular controller
void auton5() {
    chassis.setPose(start);
    chassis.turnToHeading(90, 4000, {.minSpeed = 10, .earlyExitRange = 1});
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
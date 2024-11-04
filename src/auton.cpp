#include "main.h"
#include "pros/colors.hpp"

void auton1() {

}

void auton2() {

}

void auton3() {

}

void auton_selector() {
    bool team = false; //default team is false
    pros::screen::set_pen(pros::Color::red); //
    pros::screen::draw_rect(50,50,200,200); //
    pros::screen_touch_status_s_t status; // declare type of status
    status = pros::screen::touch_status(); //changing status based on what is touched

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
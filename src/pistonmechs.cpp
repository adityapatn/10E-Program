#include "main.h"
#include "pros/adi.hpp"

pros::ADIDigitalOut mogo ('A');
pros::ADIDigitalIn mogoout ('A');
pros::ADIDigitalOut Diddy ('B');

void toggleHolder() {
    if (mogoout.get_value()) { 
        mogo.set_value(false);
    } else {
        mogo.set_value(true);
    }   
}
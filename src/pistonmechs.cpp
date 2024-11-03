#include "main.h"
#include "pros/adi.hpp"

pros::ADIDigitalOut goalholder ('A');
pros::ADIDigitalIn goalholderout ('A');
pros::ADIDigitalOut goalflipper ('B');

void toggleHolder() {
    if (goalholderout.get_value()) { 
        goalholder.set_value(false);
    } else {
        goalholder.set_value(true);
    }   
}
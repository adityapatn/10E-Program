#include "main.h"
#include "pros/adi.hpp"

char goalHolderPort = 'a';
char goalFlipperPort = 'b';

pros::ADIDigitalOut goalHolder (goalHolderPort);
pros::ADIDigitalIn goalHolderOut (goalHolderPort);
pros::ADIDigitalOut goalFlipper (goalFlipperPort);
pros::ADIDigitalOut goalFlipperOut (goalFlipperPort);

void toggleHolder() {
    if (goalHolderOut.get_value()) { 
        goalHolder.set_value(false);
    } else {
        goalHolder.set_value(true);
    }   
}

void toggle(char port) {
    if (controller.get_digital_new_press(DIGITAL_A)) {
        pros::ADIDigitalOut toggleOut (port);
        pros::ADIDigitalIn toggleIn (port);
        if (toggleIn.get_value()) {
            toggleOut.set_value(false);
        } else {
            toggleOut.set_value(true);
        }
    }
}
#include "main.h"
#include "pros/adi.hpp"

pros::adi::Pneumatics goalHolder ('c', false);
pros::adi::Pneumatics goalFlipper ('a', false);
pros::adi::Pneumatics arm ('h', false);

void toggleHolder() {
    if (controller.get_digital_new_press(DIGITAL_R2)) {
        goalHolder.toggle();
    }
    
}


void toggleFlipper() {
    if (controller.get_digital_new_press(DIGITAL_B)) {
        goalFlipper.toggle();
    }
}

void toggleArm() {
    if (controller.get_digital_new_press(DIGITAL_L2)) {
        arm.toggle();
    }
}
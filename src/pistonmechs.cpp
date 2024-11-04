#include "main.h"
#include "pros/adi.hpp"
#include <pros/adi.hpp>

pros::adi::Pneumatics goalHolder ('a', false);
pros::adi::Pneumatics goalFlipper ('b', false);
pros::adi::Pneumatics arm ('c', false);

void toggleHolder() {
    if (controller.get_digital_new_press(DIGITAL_A)) {
        goalHolder.toggle();
    }
}

void toggleFlipper() {
    if (controller.get_digital_new_press(DIGITAL_Y)) {
        goalFlipper.toggle();
    }
}

void toggleArm() {
    if (controller.get_digital_new_press(DIGITAL_X)) {
        arm.toggle();
    }
}
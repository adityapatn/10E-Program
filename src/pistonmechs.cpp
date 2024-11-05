#include "main.h"
#include "pros/adi.hpp"

pros::adi::Pneumatics goalHolder ('b', false);
pros::adi::Pneumatics goalFlipper ('c', false);
pros::adi::Pneumatics arm ('h', false);

void toggleHolder() {
    if (controller.get_digital_new_press(DIGITAL_R1)) {
        goalHolder.toggle();
    }
}

void toggleFlipper() {
    if (controller.get_digital_new_press(DIGITAL_R2)) {
        goalFlipper.toggle();
    }
}

void toggleArm() {
    if (controller.get_digital_new_press(DIGITAL_L1)) {
        arm.toggle();
    }
}
#include "main.h"

pros::adi::Pneumatics goalHolder ('d', false);
pros::adi::Pneumatics goalFlipper ('c', false);

void toggleHolder() {
    if (controller.get_digital_new_press(DIGITAL_R2)) {
        goalHolder.toggle();
    }
}

void toggleFlipper() {
    if (controller.get_digital_new_press(DIGITAL_L2)) {
        goalFlipper.toggle();
    }
}
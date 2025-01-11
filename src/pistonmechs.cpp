#include "main.h"

pros::adi::Pneumatics goalHolder ('b', false);
pros::adi::Pneumatics goalFlipper ('c', false);
pros::adi::Pneumatics intakeLifter ('d', true);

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

void liftIntake() {
    if (controller.get_digital_new_press(DIGITAL_X)) {
        intakeLifter.toggle();
    }
}
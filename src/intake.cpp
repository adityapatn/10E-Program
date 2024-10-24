#include "main.h"

pros::Motor I1 (20, pros::v5::MotorGears::blue, pros::v5::MotorUnits::degrees);
pros::Rotation rotation_sensor(1);

void run_intake() {
    if (controller.get_digital(DIGITAL_A)) {
      I1.move_velocity(300); // This is 100 because it's a 100rpm motor
    }
    else if (controller.get_digital(DIGITAL_B)) {
      I1.move_velocity(-150);
    }
    else {
      I1.move_velocity(0);
    }
}

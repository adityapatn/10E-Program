#include "main.h"
#include "pros/screen.h"
#include "pros/screen.hpp"
#include <string>

//Button objects for the brain screen using render() method
class Button {
    public:
        int x;
        int y;
        int width;
        int height;
        int x_2;
        int y_2;
        pros::Color color;
        pros::Color secondary;
        std::string text;

        Button(int leftX, int topY, int rectWidth, int rectHeight, pros::Color buttonColor, pros::Color secondaryColor, std::string displayText) {
            x = leftX;
            y = topY;
            width = rectWidth;
            height = rectHeight;
            color = buttonColor;
            text = displayText;
            x_2 = x + width;
            y_2 = y + height;
            secondary = secondaryColor;
        }

        void render() {
            if (!isClicked()) {
                pros::screen::set_pen(color);
            } else {
                pros::screen::set_pen(secondary);
            }
            pros::screen::draw_rect(x, y, x_2, y_2);
            pros::screen::print(TEXT_MEDIUM, x, y, text.c_str());
        }

        bool isClicked() {
            pros::screen_touch_status_s_t status;
            if ((status.x > x && status.x < x_2) && (status.y > y && status.y < y_2)) {
                return true;
            }
            return false;
        }

        void setColor(pros::Color newColor) {
            color = newColor;
        }
};

//selector function that renders buttons until confirmation, setting variable alliance as a result
void autonSelector() {
    Button redButton(10, 10, 50, 50, pros::Color::red, pros::Color::light_pink, "Red Auton");
    Button blueButton(70, 70, 50, 50, pros::Color::blue, pros::Color::light_blue, "Blue Auton");
    Button confirmButton(40, 70, 50, 50, pros::Color::green, pros::Color::light_green, "Confirm");

    std::string alliance;

    //while loop will continue to render all the buttons until the confirmation button is clicked, so they can be pressed as much as you want without exiting (helps prevent mistakes when selecting autonomous side)
    while (!confirmButton.isClicked()) {
        redButton.render();
        blueButton.render();
        if (redButton.isClicked()) {
            alliance = "red";
            std::cout << "Changed side to red";
        }
        if (blueButton.isClicked()) {
            alliance = "blue";
            std::cout << "Changed side to blue";
        }

        confirmButton.render();
        pros::delay(10);
    }

    pros::screen::erase();
}
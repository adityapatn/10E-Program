#include "main.h"
#include "pros/colors.hpp"
#include "pros/screen.h"
#include "pros/screen.hpp"
#include <string>

//run prosv5 terminal to view terminal output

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
        std::string text;

        Button(int leftX, int topY, int rectWidth, int rectHeight, pros::Color buttonColor, std::string displayText) {
            x = leftX;
            y = topY;
            width = rectWidth;
            height = rectHeight;
            color = buttonColor;
            text = displayText;

            x_2 = x + width;
            y_2 = y + height;
        }

        void render() {
            pros::Color fillColor;
            pros::Color textColor;
            if (!isClicked()) {
                fillColor = color;
                textColor = pros::Color::white;
            } else {
                fillColor = pros::Color::white;
                textColor = pros::Color::black;
            }

            pros::screen::set_pen(fillColor);
            pros::screen::fill_rect(x, y, x_2, y_2);
            pros::screen::set_pen(textColor);
            pros::screen::print(TEXT_MEDIUM, x + 10, ((y + y_2) / 2) - 5, text.c_str());
        }

        bool isClicked() {
            int touchX = pros::screen::touch_status().x;
            int touchY = pros::screen::touch_status().y;
            if ((touchX > x && touchX < x_2) && (touchY > y && touchY < y_2)) {
                printf("X: %hd", touchX);
                printf("Y: %hd", touchY);
                return true;
            }
            return false;
        }
};

//the below class should have specialized methods for switching between two colors, two display texts, and switching a state boolean

class Switch : public Button {
    public:
        pros::Color secondColor;
        pros::Color firstTextColor;
        pros::Color secondTextColor;
        std::string secondText;
        bool state = 0;

        Switch(int leftX, int topY, int rectWidth, int rectHeight, pros::Color buttonColor, std::string displayText, pros::Color secondaryColor, std::string secondaryText, pros::Color primaryTextColor, pros::Color secondaryTextColor) : Button(leftX, topY, rectWidth, rectHeight, buttonColor, displayText) {
            std::cout << "Called switch constructor";
            secondColor = secondaryColor;
            secondText = secondaryText;
            firstTextColor = primaryTextColor;
            secondTextColor = secondaryTextColor;
        }

        void render() {
            pros::Color fillColor;
            pros::Color textColor;
            std::string displayText;

            if (isClicked()) {
                state = !state;
            }

            if (state) {
                fillColor = color;
                textColor = firstTextColor;
                displayText = text;
            } else {
                fillColor = secondColor;
                textColor = secondTextColor;
                displayText = secondText;
            }

            pros::screen::set_pen(fillColor);
            pros::screen::fill_rect(x, y, x_2, y_2);
            pros::screen::set_pen(textColor);
            pros::screen::print(TEXT_MEDIUM, x + 10, ((y + y_2) / 2) - 5, displayText.c_str());
        }
};

//selector function that renders buttons until confirmation, setting variable alliance as a result
void autonSelector() {
    Button redButton(10, 10, 100, 50, pros::Color::red, "Red Auton");
    Button blueButton(120, 10, 100, 50, pros::Color::blue, "Blue Auton");
    Button confirmButton(65, 70, 100, 50, pros::Color::green, "Confirm");

    std::string alliance;

    //while loop will continue to render all the buttons until the confirmation button is clicked, so they can be pressed as much as you want without exiting (helps prevent mistakes when selecting autonomous side)
    while (!confirmButton.isClicked()) {
        redButton.render();
        blueButton.render();
        confirmButton.render();

        if (redButton.isClicked()) {
            alliance = "red";
            std::cout << "Changed side to red";
        }
        if (blueButton.isClicked()) {
            alliance = "blue";
            std::cout << "Changed side to blue";
        }

        pros::delay(10);
    }

    pros::screen::erase();
}
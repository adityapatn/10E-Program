#include "main.h"
#include "pros/colors.hpp"
#include "pros/screen.h"
#include "pros/screen.hpp"
#include <string>

//run prosv5 terminal to view terminal output

//The V5 Brain screen has dimensions of 480px by 272px. The top menu bar is 32px tall, so the user available space is 480x240.

//Button objects for the brain screen using render() method
class Button {
    public:
        int x;
        int y;
        int width;
        int height;
        int x_2;
        int y_2;
        int lastTouchX;
        int lastTouchY;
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
            pros::screen_touch_status_s_t status;
            status = pros::screen::touch_status();
            int touchX = status.x;
            int touchY = status.y;
            
            if ((touchX > x && touchX < x_2) && (touchY > y && touchY < y_2) && (status.touch_status != 0)) {
                printf("X: %hd", touchX);
                printf("Y: %hd", touchY);
                return true;
            }
            lastTouchX = touchX;
            lastTouchY = touchY;
            return false;
        }
};

//the below class should have specialized methods for switching between two colors, two display texts, and switching a state boolean
class Switch : public Button {
    public:
        pros::Color secondColor;
        pros::Color firstTextColor;
        bool state = 0;
        std::string firstText;
        std::string secondText;

        Switch(int leftX, int topY, int rectWidth, int rectHeight, pros::Color buttonColor, std::string displayText, pros::Color secondaryColor, std::string secondaryText) : Button(leftX, topY, rectWidth, rectHeight, buttonColor, displayText) {
            std::cout << "Called switch constructor";
            secondColor = secondaryColor;
            firstText = displayText;
            secondText = secondaryText;
        }

        void render() {
            pros::Color fillColor;
            std::string textToDisplay;

            if (isClicked()) {
                state = !state;
                std::cout << "Switched state of button";
                pros::delay(500);
            }

            if (!state) {
                fillColor = color;
                textToDisplay = firstText;
            } else {
                fillColor = secondColor;
                textToDisplay = secondText;
            }

            pros::screen::set_pen(fillColor);
            pros::screen::fill_rect(x, y, x_2, y_2);
            pros::screen::set_pen(pros::Color::white);
            pros::screen::print(TEXT_MEDIUM, x + 10, ((y + y_2) / 2) - 5, textToDisplay.c_str());
        }
};

std::string alliance;
std::string side;

//selector function that renders buttons until confirmation, setting variable alliance as a result

void autonSelector() {
    Switch colorSwitch(10, 10, 150, 50, pros::Color::red, "Red Alliance", pros::Color::blue, "Blue Alliance");
    Switch sideSwitch(10, 70, 150, 50, pros::Color::medium_purple, "Right Side", pros::Color::yellow, "Left Side");
    Button confirmButton(190, 200, 100, 30, pros::Color::green, "Confirm");

    //while loop will continue to render all the buttons until the confirmation button is clicked, so they can be pressed as much as you want without exiting (helps prevent mistakes when selecting autonomous side)
    while (!confirmButton.isClicked()) {
        colorSwitch.render();
        sideSwitch.render();
        confirmButton.render();
        if (colorSwitch.state == 0) {
            alliance = "red";
        } else {
            alliance = "blue";
        }

        if (colorSwitch.state == 0) {
            side = "right";
        } else {
            side = "left";
        }

        pros::delay(10);
    }

    pros::screen::erase();
    pros::screen::print(TEXT_MEDIUM, 1, "We are the %s alliance.", alliance);
    pros::screen::print(TEXT_MEDIUM, 2, "We start on the %s side.", side);
}

void touchDiagnostic() {
    while(1) {
        pros::screen_touch_status_s_t status;
        status = pros::screen::touch_status();
        pros::screen::print(TEXT_MEDIUM, 1, "Touch Status (Type): %d", status.touch_status);
        pros::screen::print(TEXT_MEDIUM, 2, "Last X: %d", status.x);
        pros::screen::print(TEXT_MEDIUM, 3, "Last Y: %d", status.y);
        pros::screen::print(TEXT_MEDIUM, 4, "Press Count: %d", status.press_count);
        pros::screen::print(TEXT_MEDIUM, 5, "Release Count: %d", status.release_count);

        pros::delay(20);
    }
}
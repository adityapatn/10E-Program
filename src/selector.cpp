#include "main.h"
#include "pros/screen.h"
#include <string>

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

        Button(int inputX, int inputY, int inputWidth, int inputHeight, pros::Color inputColor, std::string inputText) {
            x = inputX;
            y = inputY;
            width = inputWidth;
            height = inputHeight;
            color = inputColor;
            text = inputText;
            x_2 = x + width;
            y_2 = y + height;
        }        

        void render() {
            pros::screen::set_pen(color);
            pros::screen::draw_rect(x, y, x_2, y_2);
        }

        bool isClicked() {
            pros::screen_touch_status_s status;
            if ((status.x > x && status.x < x_2) && (status.y > y && status.y < y_2)) {
                return true;
            }
            return false;
        }

        void setColor(pros::Color newColor) {
            color = newColor;
        }
};

void autonSelector() {
    Button red_button(10, 10, 50, 50, pros::Color::red, "Red Auton");
    Button blue_button(70, 70, 50, 50, pros::Color::blue, "Blue Auton");

    while (!red_button.isClicked() && !blue_button.isClicked()) {
        pros::delay(10);
    }

    pros::screen::erase();

    if (red_button.isClicked()) {
        printf("Red button was pressed!");
    } else {
        printf("Blue button was pressed!");
    }
}
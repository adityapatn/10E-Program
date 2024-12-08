#include "main.h"
#include <string>

class Button {
    public:
        int x;
        int y;
        int width;
        int height;
        pros::Color color;
        std::string text;

        Button(int inputX, int inputY, int inputWidth, int inputHeight, pros::Color inputColor, std::string inputText) {
            x = inputX;
            y = inputY;
            width = inputWidth;
            height = inputHeight;
            text = inputText;
        }

        void render() {

        }

        
};

void autonSelector() {}
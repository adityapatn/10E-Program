#include "main.h"
#include <string>

class Button {
    public:
        int x;
        int y;
        int width;
        int height;
        std::string text;

        Button(int inputX, int inputY, int inputWidth, int inputHeight, std::string inputText) {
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
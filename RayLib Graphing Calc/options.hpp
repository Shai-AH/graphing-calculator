#ifndef OPTIONS_HPP_INCLUDED
#define OPTIONS_HPP_INCLUDED
#include <string>

class option{
public:
    int selectedFunction;
    Rectangle buttons[5];
    std::string labels[5];

    option(){
        int initialSize = 5;
        labels[0] = "y = -x";
        labels[1] = "y = -x^2";
        labels[2] = "y = -log(x)";
        labels[3] = "y = sinx";
        labels[4] = "y = tanx";
        for(int i = 0; i < 5; i++){
            buttons[i] = {initialSize + 30, 500, 100, 30 };
            initialSize += 105;
        }
    }

    void Draw(){
        for(int i = 0; i < 5; i++){
            DrawRectangleRounded(buttons[i], 0.5, 5, LIGHTGRAY);
            DrawText(labels[i].c_str(), buttons[i].x + 10, buttons[i].y + 5, 17, BLACK);
        }
    }

    int Update(){
        if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
            for(int i = 0; i < 5; i++){
                if(CheckCollisionPointRec(GetMousePosition(), buttons[i])){
                    selectedFunction = i;
                }
            }
        }
        return 0;
    }
};

#endif // OPTIONS_HPP_INCLUDED

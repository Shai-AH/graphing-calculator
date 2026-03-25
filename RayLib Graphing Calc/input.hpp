#ifndef INPUT_HPP_INCLUDED
#define INPUT_HPP_INCLUDED
#include <iostream>


class input{
    Rectangle rec = {30, 550, 540, 30};
    std :: string text = "";
public:
    void Draw(){
        DrawRectangleRounded(rec, 0.5, 5, BLACK);
        DrawText("Coeficient: ", rec.x + 5, rec.y + 5, 17, WHITE);
        DrawText(text.c_str(), rec.x + 100, rec.y + 5, 17, WHITE);
    }
    int GetInput(){
        if(CheckCollisionPointRec(GetMousePosition(), rec)){
            int Char = GetCharPressed();
            while(Char > 0){
                text = text + (char)Char; //Convert ASCII in Characters
                Char = GetCharPressed(); //If no while loop Char will get
                //updated every frame which is slow!
                // so if user types fast or keep a key pressed that is faster than a frame it will
                //ignore some characters,
                //Just for safety
            }

            if(IsKeyPressed(KEY_BACKSPACE) && text.empty() == false){ //JUST FOR SAFETY ADDED TEXT.ISEMPTY == FALSE
                text.pop_back();
            }

            if(IsKeyPressed(KEY_ENTER) && text.empty() == false){
                try { //try to convert if NUM = MOVE, BUT IF STRING SKIP AND CLEAR IT
                    int val = stoi(text);
                    text.clear();  // clear first
                    return val;    // then return
                }
                catch (...) {
                    text.clear();          // If it fails, just clear the bad input
                }                          // ... means "catch ANY kind of error"
            }

        }
        return 0;
    }
};

#endif // INPUT_HPP_INCLUDED

#ifndef EQUATION_HPP_INCLUDED
#define EQUATION_HPP_INCLUDED
#include <cmath>


class eq{
    float y;
    float x;
public:
    void Draw(int selectedFunction, int co){
        for(float i = 0; i < 600; i++){
            x = i * (20.0/600.0) - 10.0;
            if(selectedFunction == 0){
                y = co * x;
            }
            else if(selectedFunction == 1){
                y = co * x * x;
            }
            else if(selectedFunction == 2){
                if(x > 0) y = co * log(x);
                else continue;
            }
            else if(selectedFunction == 3){
                y = co * sin(x);
            }
            else if(selectedFunction == 4){
                y = co * tan(x);
            }
            DrawRectangle(i, (y + 10.0) * (600.0/20.0), 5, 5, RED);
        }
    }
};

#endif // EQUATION_HPP_INCLUDED

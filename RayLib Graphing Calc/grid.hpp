#ifndef GRID_HPP_INCLUDED
#define GRID_HPP_INCLUDED

class Grid{
    float cellSize = 10;
    float cellCount = 30;
    void DrawLinesX(){
        for(int i = 0; i < cellCount * 2; i++){
            DrawRectangle(0, cellSize * i, GetScreenWidth(), 1, BLACK);
        }
    }
    void DrawLinesY(){
        for(int i = 0; i < cellCount * 2; i++){
            DrawRectangle(cellSize * i, 0, 1, GetScreenHeight(), BLACK);
        }
    }
    void DrawAxis(){
        DrawRectangle(0, GetScreenHeight()/2, GetScreenWidth(), 3, BLACK);
        DrawRectangle(GetScreenWidth()/2, 0, 3, GetScreenHeight(),BLACK);
    }
public:
    void Draw(){
        DrawAxis();
        DrawLinesX();
        DrawLinesY();
    }
};

#endif // GRID_HPP_INCLUDED

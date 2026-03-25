#include "raylib.h"
#include "grid.hpp"
#include "equation.hpp"
#include "options.hpp"
#include "input.hpp"


int main() {
    Grid g1;
    eq e1;
    option o1;
    input i1;
    int co = 1;

    InitWindow(600, 600, "Graphs!");
    while (!WindowShouldClose()) {
        o1.Update();
        int val = i1.GetInput();
        if(val != 0) co = val;  // only update when Enter is pressed

        BeginDrawing();
        ClearBackground(RAYWHITE);
        g1.Draw();
        e1.Draw(o1.selectedFunction, co);
        o1.Draw();
        i1.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}

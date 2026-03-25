# Graphing Calculator 📈

A graphing calculator built in C++ using [raylib](https://www.raylib.com/).
Made during my first year of BSCS as a mid-term break project.

## Features
- Plots 5 functions: y = cx, y = cx², y = c·log(x), y = c·sin(x), y = c·tan(x)
- Adjustable coefficient via keyboard input
- Interactive function selector buttons
- Clean grid with X and Y axes

## Files
| File | Purpose |
|---|---|
| `main.cpp` | Entry point and main game loop |
| `grid.hpp` | Draws the background grid and axes |
| `equation.hpp` | Plots the selected math function |
| `options.hpp` | Function selector buttons |
| `input.hpp` | Coefficient keyboard input box |

## How to Run
1. Install [raylib](https://www.raylib.com/)
2. Compile with g++:
   `g++ main.cpp -o graph -lraylib`
3. Run `./graph`

## Built With
- C++
- raylib

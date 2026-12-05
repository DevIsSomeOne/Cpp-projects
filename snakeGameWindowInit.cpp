#include <algorithm>
#include <cmath>
#include <deque>
#include <fstream>
#include <iostream>
#include <raylib.h>
#include <raymath.h>
#include <string>
#include <vector>
#include "debug_window.h"

int cellSize = 30;
int cellCount =20;
int offset = 50;

Color DARKGREY = {255, 38, 100, 255};

int main() {
    int windowDimension = 2 * offset + cellCount * cellSize;
    InitWindow(windowDimension, windowDimension, "Snake");
    SetTargetFPS(60);

    while(!WindowShouldClose()) 
    {
        BeginDrawing();
        ClearBackground(BLACK);

    for(int x = 0; x < cellCount; x++)
    {
        for(int y = 0; y < cellCount; y++)
        {
            DrawRectangleLines(
                offset + x * cellSize,
                offset + y * cellSize,
                cellSize,
                cellSize,
                DARKGREY
            );

            EndDrawing();
        }

    }
}

    CloseWindow();

}

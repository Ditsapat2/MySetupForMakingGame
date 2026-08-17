#pragma once
#include <raylib.h>
namespace Game {
    void run() {
        int x=100,y=100;
        while (!WindowShouldClose()) {
            if (IsKeyPressed(KEY_D)) x+=100;
            BeginDrawing();
                ClearBackground(WHITE);   
                DrawRectangle(x,y,100,100, RED);
            EndDrawing();
        }
    }
}
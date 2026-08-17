#include <iostream>
#include "game.hpp"
int main() {
    InitWindow(1000,1000,"HI");
    //SetWindowState(FLAG_WINDOW_RESIZABLE);
    Game::run();
    CloseWindow();
}
#include "../../include/core/Game.h"
#include "../../include/config.h"
#include <raylib.h>

void Game::run() const {
  InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);

    this->player_.drawPlayer();
    EndDrawing();
  }

  CloseWindow();
}

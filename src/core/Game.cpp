#include "../../include/core/Game.h"
#include "../../include/config.h"
#include <raylib.h>

Game::Game() : player_("PlayerOne", {0, WINDOW_HEIGHT / 2}) {}

Game::~Game() {}

void Game::run() {
  InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_TITLE);
  SetTargetFPS(FPS_CAP);

  while (!WindowShouldClose()) {

    float dt = GetFrameTime();
    update(dt);
    this->draw();
  }

  CloseWindow();
}

void Game::update(float dt) { player_.update(dt); }
void Game::draw() const {
  BeginDrawing();
  ClearBackground(RAYWHITE);
  this->player_.draw();

  EndDrawing();
}

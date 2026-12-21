#include "../../include/core/Game.h"
#include "../../include/config.h"
#include <raylib.h>

Game::Game() : player_("PlayerOne", {0, WINDOW_HEIGHT / 2}) {
  this->camera_.offset = {WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2};
  this->camera_.zoom = 1;
}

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

void Game::update(float dt) {
  player_.update(dt);
  this->camera_.target = player_.getPosition();
}

void Game::draw() const {
  BeginDrawing();
  ClearBackground(RAYWHITE);

  BeginMode2D(this->camera_);
  DrawCircleV({0, WINDOW_HEIGHT / 2}, 40, RED);

  this->player_.draw();

  EndMode2D();

  EndDrawing();
}

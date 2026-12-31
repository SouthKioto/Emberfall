#include "../../include/core/Game.h"

#include "../../include/config.h"
#include "../../include/world/DrunkardWalkGenerator.h"
#include <raylib.h>

Game::Game()
    : map_(DrunkardWalkGenerator().generate(123, {.width = 20,
                                                  .height = 20,
                                                  .tier = 1,
                                                  .packCount = 20,
                                                  .floorRatio = 0.45f})),
      player_("PlayerOne", this->map_.getStart()) {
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
  player_.update(dt, this->map_);
  this->camera_.target = player_.getPosition();
}

void Game::draw() const {

  BeginDrawing();
  ClearBackground(RAYWHITE);

  BeginMode2D(this->camera_);

  this->map_.draw();
  this->player_.draw();

  EndMode2D();
  EndDrawing();
}

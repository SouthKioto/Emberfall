#include "../../include/entities/Player.h"
#include <raymath.h>

Player::Player(const std::string &name, Vector2 position)
    : Character(position), name_(name) {}

Player::~Player() {}

void Player::draw() const { DrawCircleV(position_, 20, BLUE); }

void Player::update(float dt) {
  Vector2 direction = this->handleInput();

  this->position_.x += direction.x * this->getSpeed() * dt;
  this->position_.y += direction.y * this->getSpeed() * dt;
}

Vector2 Player::handleInput() const {
  Vector2 direction = {0, 0};
  if (IsKeyDown(KEY_D))
    direction.x += 1;
  if (IsKeyDown(KEY_A))
    direction.x -= 1;
  if (IsKeyDown(KEY_W))
    direction.y -= 1;
  if (IsKeyDown(KEY_S))
    direction.y += 1;

  return Vector2Normalize(direction);
}

std::string Player::getName() const { return this->name_; };
void Player::onDeath() { std::cout << "Gracz zginał" << std::endl; }

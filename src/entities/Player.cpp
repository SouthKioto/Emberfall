#include "../../include/entities/Player.h"
#include <raymath.h>

#define RADIUS 70

Player::Player(const std::string &name, Vector2 position)
    : Character(position), name_(name) {}

Player::~Player() {}

void Player::draw() const { DrawCircleV(position_, RADIUS, BLUE); }

void Player::update(float dt, Map map) {
  Vector2 direction = this->handleInput();

  float x = direction.x * this->getSpeed() * dt;
  float y = direction.y * this->getSpeed() * dt;

  if (!map.collides({position_.x + x, position_.y}, RADIUS)) {
    this->position_.x += x;
  }

  if (!map.collides({position_.x, position_.y + y}, RADIUS)) {
    this->position_.y += y;
  }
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

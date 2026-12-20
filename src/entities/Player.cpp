#include "../../include/entities/Player.h"
#include "../../include/config.h"

Player::Player(const std::string &name) { this->name = name; }

Player::~Player() {}

void Player::draw() const {
  Vector2 playerDefaultPosition = {WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2};
  DrawCircleV(playerDefaultPosition, 20, BLUE);
}

std::string Player::getName() { return this->name; };
int Player::getHealthPoints() { return this->health_points; };
int Player::getManaPoints() { return this->mana_points; };
double Player::getSpeed() { return this->speed; }

void Player::update(Vector2 dt) {}

void Player::setHealthPoints(const int hp) { this->health_points = hp; };
void Player::setManaPoints(const int mp) { this->mana_points = mp; };
void Player::setSpeed(const double speed) { this->speed = speed; };

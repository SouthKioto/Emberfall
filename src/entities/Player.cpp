#include "../../include/entities/Player.h"

Player::Player(const std::string &name) {
  this->name = name;

  this->health_points = 100;
  this->mana_points = 200;
  this->speed = 100;
}

Player::~Player() {}

void Player::drawPlayer() {}

std::string Player::getName() { return this->name; };
int Player::getHealthPoints() { return this->health_points; };
int Player::getManaPoints() { return this->mana_points; };
double Player::getSpeed() { return this->speed; }

void Player::setHealthPoints(const int hp) { this->health_points = hp; };
void Player::setManaPoints(const int mp) { this->mana_points = mp; };
void Player::setSpeed(const double speed) { this->speed = speed; };

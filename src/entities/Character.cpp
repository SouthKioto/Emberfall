#include "../../include/entities/Character.h"

Character::Character(Vector2 position) : Entity(position) {
  this->currentHp_ = this->healthPoints_;
};

float Character::getHealthPoints() const { return this->healthPoints_; }
float Character::getManaPoints() const { return this->manaPoints_; }
float Character::getSpeed() const { return this->speed_; }
float Character::getCurrentHealthPoints() const { return this->currentHp_; }

void Character::setHealthPoints(float hp) {
  this->healthPoints_ = hp;
  this->currentHp_ = hp;
}
void Character::setManaPoints(float mp) { this->manaPoints_ = mp; }
void Character::setSpeed(float speed) { this->speed_ = speed; }

void Character::takeDamage(float damage) {
  if (this->dead_) {
    return;
  }

  this->currentHp_ -= damage;

  if (this->currentHp_ <= 0) {
    dead_ = true;
    onDeath();
  }
}

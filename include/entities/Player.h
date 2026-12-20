#ifndef PLAYER_H
#define PLAYER_H

#include "../../include/config.h"
#include "Character.h"
#include <iostream>
#include <raylib.h>

class Player : public Character {
private:
  std::string name;

public:
  Player(const std::string &name);
  ~Player();

  std::string getName();
  int getHealthPoints() override;
  int getManaPoints() override;
  double getSpeed() override;

  void update(Vector2 dt) override;
  void takeDamage() override;
  void onDeath() override;

  void setHealthPoints(const int hp) override;
  void setManaPoints(const int mp) override;
  void setSpeed(const double speed) override;

  void draw() override;
};

#endif

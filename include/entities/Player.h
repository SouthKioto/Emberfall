#ifndef PLAYER_H
#define PLAYER_H

#include "../../include/config.h"
#include "Character.h"
#include <iostream>
#include <raylib.h>

class Player : public Character {
private:
  std::string name_;

public:
  Player(const std::string &name, Vector2 position);
  ~Player();

  std::string getName() const;
  Vector2 handleInput() const;

  void update(float dt, Map map) override;
  void onDeath() override;
  void draw() const override;
};

#endif

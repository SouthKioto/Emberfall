#ifndef GAME_H
#define GAME_H

#include "../entities/Player.h"

class Game {
private:
  void update(float dt);
  void draw() const;
  Player player_;
  // std::vector<std::unique_ptr<Enemy>> enemies_;
  // std::vector<Projectile> projectiles_;
  // Map map_;
  // Camera2D camera_{};

public:
  void run() const;
};

#endif

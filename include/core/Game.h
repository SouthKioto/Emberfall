#ifndef GAME_H
#define GAME_H

#include "../entities/Player.h"

class Game {
private:
  Player player_;
  void update(float dt);
  void draw() const;
  // std::vector<std::unique_ptr<Enemy>> enemies_;
  // std::vector<Projectile> projectiles_;
  // Map map_;
  // Camera2D camera_{};

public:
  Game();
  ~Game();

  void run();
};

#endif

#ifndef GAME_H
#define GAME_H

#include "../entities/Player.h"
#include "../world/Map.h"

class Game {
private:
  Map map_;
  Player player_;
  void update(float dt);
  void draw() const;
  // std::vector<std::unique_ptr<Enemy>> enemies_;
  // std::vector<Projectile> projectiles_;
  Camera2D camera_{0};

public:
  Game();
  ~Game();

  void run();
};

#endif

#ifndef GAME_H
#define GAME_H

#include "../entities/Player.h"

class Game {
private:
  void update();
  void draw() const;
  Player player_;

public:
  void run();
};

#endif

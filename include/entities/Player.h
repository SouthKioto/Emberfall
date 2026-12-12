#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>

class Player {
private:
  int health_points;
  int mana_points;
  double speed;
  // Class class;
  std::string name;

public:
  Player(const std::string &name);
  ~Player();

  std::string getName();
  int getHealthPoints();
  int getManaPoints();
  double getSpeed();

  void setHealthPoints(const int hp);
  void setManaPoints(const int mp);
  void setSpeed(const double speed);

  void drawPlayer();
};

#endif

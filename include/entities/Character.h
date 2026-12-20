#ifndef CHARACTER_H
#define CHARACTER_H

#include "Entity.h"
class Character : public Entity {

private:
  int healtPoints;
  int manaPoints;
  double speed;

public:
  virtual void takeDamage() = 0;
  virtual void onDeath() = 0;

  virtual int getHealthPoints();
  virtual int getManaPoints();
  virtual double getSpeed();

  virtual void setHealthPoints(const int hp);
  virtual void setManaPoints(const int mp);
  virtual void setSpeed(const double speed);
};

#endif

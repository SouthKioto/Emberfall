#ifndef CHARACTER_H
#define CHARACTER_H

#include "Entity.h"
class Character : public Entity {

private:
  bool dead_ = false;
  float healthPoints_ = 100;
  float currentHp_;
  float manaPoints_ = 200;
  float speed_ = 100;

protected:
  virtual void onDeath() = 0;

public:
  Character(Vector2 position);

  void takeDamage(float damage);
  float getHealthPoints() const;
  float getCurrentHealthPoints() const;
  float getManaPoints() const;
  float getSpeed() const;

  void setHealthPoints(const float hp);
  void setManaPoints(const float mp);
  void setSpeed(const float speed);
};

#endif

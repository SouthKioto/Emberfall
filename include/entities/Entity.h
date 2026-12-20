#ifndef ENTITY_H
#define ENTITY_H

#include <raylib.h>

class Entity {
protected:
  Vector2 position_;

public:
  Entity(Vector2 position);
  ~Entity();

  virtual void update(Vector2 dt) = 0;
  virtual void draw() = 0;
};

#endif

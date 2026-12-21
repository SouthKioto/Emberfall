#ifndef ENTITY_H
#define ENTITY_H

#include <raylib.h>

class Entity {
protected:
  Vector2 position_;

public:
  Entity(Vector2 position);
  virtual ~Entity() = default;

  virtual void update(float dt) = 0;
  virtual void draw() const = 0;

  Vector2 getPosition() const;
};

#endif

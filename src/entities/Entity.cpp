#include "../../include/entities/Entity.h"

Entity::Entity(Vector2 position) : position_(position) {};

Vector2 Entity::getPosition() const { return this->position_; }

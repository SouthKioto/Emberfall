#include "../../include/world/Map.h"
#include <cmath>

Map::Map(int width, int height, float tileSize)
    : width_(width), height_(height),
      tiles_(std::vector(this->width_ * this->height_, Wall)),
      tileSize_(tileSize) {}

void Map::setStart(int x, int y) {
  this->start_.x = (0.5f + x) * this->tileSize_;

  this->start_.y = (0.5f + y) * this->tileSize_;
}

Vector2 Map::getStart() const { return this->start_; };

bool Map::inBounds(int x, int y) const {
  if (x >= 0 && x <= this->width_ - 1 && y >= 0 && y <= this->height_ - 1) {
    return true;
  }
  return false;
};

Tile Map::at(int x, int y) const {
  int index = y * this->width_ + x;
  return this->tiles_.at(index);
};

void Map::set(int x, int y, Tile tile) {
  int index = y * this->width_ + x;
  this->tiles_.at(index) = tile;
};

bool Map::isWall(int x, int y) const {
  if (this->inBounds(x, y) == false)
    return true;

  if (this->at(x, y) == Wall)
    return true;
  return false;
};

Vector2 Map::worldToTile(Vector2 p) const {
  Vector2 vector;
  vector.x = floor(p.x / this->tileSize_);
  vector.y = floor(p.y / this->tileSize_);

  return vector;
};

void Map::draw() const {
  for (int x = 0; x < this->width_; x++) {
    for (int y = 0; y < this->height_; y++) {
      switch (this->at(x, y)) {
      case Wall:
        DrawRectangle(x * this->tileSize_, y * this->tileSize_, this->tileSize_,
                      this->tileSize_, BROWN);
        break;

      case Floor:
        DrawRectangle(x * this->tileSize_, y * this->tileSize_, this->tileSize_,
                      this->tileSize_, GREEN);
        break;
      }
    }
  }
};

bool Map::collides(Vector2 position, float radius) const {

  float right = position.x + radius;
  float left = position.x - radius;
  float down = position.y + radius;
  float up = position.y - radius;

  Vector2 leftUp = this->worldToTile({left, up});
  Vector2 leftDown = this->worldToTile({left, down});
  Vector2 rightUp = this->worldToTile({right, up});
  Vector2 rightDown = this->worldToTile({right, down});

  if (isWall(leftUp.x, leftUp.y) || isWall(leftDown.x, leftDown.y) ||
      isWall(rightUp.x, rightUp.y) || isWall(rightDown.x, rightDown.y)) {
    return true;
  }
  return false;
}

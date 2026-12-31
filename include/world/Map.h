#ifndef MAP_H
#define MAP_H

#include "Tile.h"
#include <iostream>
#include <vector>

#include <raylib.h>

class Map {
private:
  int width_, height_;
  std::vector<Tile> tiles_;
  float tileSize_;
  Vector2 start_, end_;
  std::vector<Vector2> spawns_;

public:
  Map(int width, int height, float tileSize);

  bool inBounds(int x, int y) const;
  Tile at(int x, int y) const;
  void set(int x, int y, Tile tile);
  bool isWall(int x, int y) const;
  Vector2 worldToTile(Vector2 p) const;
  void draw() const;

  void setStart(int x, int y);
  Vector2 getStart() const;
  bool collides(Vector2 position, float radius) const;
};

#endif

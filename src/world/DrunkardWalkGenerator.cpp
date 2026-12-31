#include "../../include/world/DrunkardWalkGenerator.h"

#define DIRECTIONS = {}

Map DrunkardWalkGenerator::generate(uint32_t seed, MapParams p) {
  Map map(p.width, p.height, 200);
  srand(seed);

  int x = p.width / 2;
  int y = p.height / 2;

  std::vector<std::vector<int>> directions = {
      {0, 1},
      {1, 0},
      {0, -1},
      {-1, 0},
  };

  map.setStart(p.width / 2, p.height / 2);

  map.set(x, y, Floor);

  int allStepsCount = 1, count = 1;

  while (count < (p.width * p.height) * p.floorRatio) {
    int randDir, newX, newY;

    allStepsCount++;
    if (allStepsCount >= 50 * (p.height * p.width)) {
      break;
    }

    randDir = rand() % directions.size();
    newX = x + directions[randDir][0];
    newY = y + directions[randDir][1];

    if (newX < 1 || newX > p.width - 2 || newY < 1 || newY > p.height - 2) {
      continue;
    }

    x = newX;
    y = newY;

    if (map.at(x, y) != Floor) {
      map.set(x, y, Floor);
      count++;
    }
  }

  return map;
};

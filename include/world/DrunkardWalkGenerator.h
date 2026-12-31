#ifndef DRUNKARD_WALK_GENERATOR_H
#define DRUNKARD_WALK_GENERATOR_H

#include "IMapGenerator.h"
#include "Map.h"

class DrunkardWalkGenerator : public IMapGenerator {
private:
public:
  Map generate(uint32_t seed, MapParams p) override;
};

#endif

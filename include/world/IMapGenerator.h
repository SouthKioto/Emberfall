#ifndef IMAP_GENERATOR_H
#define IMAP_GENERATOR_H

#include "Map.h"
#include "MapParams.h"
#include <stdint.h>

class IMapGenerator {
public:
  virtual Map generate(uint32_t seed, MapParams p) = 0;

  virtual ~IMapGenerator() = default;
};

#endif

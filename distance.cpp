#include "distance.hpp"
#include <cassert>
#include <cmath>

float l2_squared(const Embedding &e1, const Embedding &e2) {
  float dist = 0.0f;
  const std::vector<float> &r1 = e1.get_representation();
  const std::vector<float> &r2 = e2.get_representation();

  assert(r1.size() == r2.size());

  for (size_t i = 0; i < r1.size(); i++) {
    dist +=
        std::pow((r1[i] - r2[i]), 2);
  }
  return dist;
}

#include "distance.hpp"
#include "embedding.hpp"
#include <cmath>

float l2_squared(Embedding& e1, Embedding& e2) {
  float dist;

  for (int i = 0; i < e1.get_document().size(); i++) {
    dist +=
        std::pow((e1.get_representation()[i] - e2.get_representation()[i]), 2);
  }
  return dist;
}
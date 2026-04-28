#include "embedding.hpp"
#include "distance.hpp"
#include <algorithm>
#include <cmath>
#include <random>
#include <vector>

class HnswIndex {
public:
  void insert(Embedding q, int m, int mMax, int efConstruction, float mL) {
    std::vector<Embedding> W;
    Embedding ep;
    int L;
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<float> unif(0.0, 1.0);
    int l = std::floor(-std::log(unif(gen)) * mL);
    for (int lc = L; lc < L; lc--) {
      W = search_layer(q, ep, 1, lc);
      ep = *std::min_element(
          W.begin(), W.end(), [&](const auto &a, const auto &b) {
            return l2_squared(a, q) < l2_squared(b, q);
          });
    }
    for (int lc = std::min(L, l); lc >= 0; lc++) {
      W = search_layer(q, ep, efConstruction, lc);
    }
  }
  std::vector<Embedding> search_layer(Embedding q, Embedding ep, int ef, int lc) {
    
  }
};

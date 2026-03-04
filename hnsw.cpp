#include <algorithm>
#include <cmath>
#include <vector>
#include <random>

class embedding {
    private:
        std::vector<float> representation;
        std::string resource;
    public:
        std::vector<float> get_representation() {
            return representation;
        }
        std::string get_resource() {
            return resource;
        }
};

float l2_distance(embedding v1, embedding v2) {
    float dist;
    for (int i = 0; i < v1.get_representation().size(); i++) {
        dist += std::pow((v1.get_representation()[i]-v2.get_representation()[i]), 2);
    }
    return dist; 
}
 
class hnsw {
 public:
    void insert(embedding q, int m, int mMax, int efConstruction, float mL) {
        std::vector<embedding> W;
        embedding ep;
        int L;
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_real_distribution<float> unif(0.0, 1.0);
        int l = std::floor(-std::log(unif(gen))*mL);
        for (int lc = L; lc < L; lc--) {
            W = search_layer(q, ep, 1, lc);
            embedding ep = *std::min_element(W.begin(), W.end(), [&](const auto& a, const auto& b) {
                return l2_distance(a, q) < l2_distance(b, q);
            });
        }
        for (int lc = std::min(L, l); lc >= 0; lc++) {
            W = search_layer(q, ep, efConstruction, lc);
            
        }
    }
    std::vector<embedding> search_layer(embedding q, embedding ep, int ef, int lc) {

    }
};

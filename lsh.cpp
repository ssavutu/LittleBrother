#include "lsh.hpp"
#include <cstdlib>
#include <random>

std::set<std::vector<float>> lsh::create_k_shingles(std::vector<float> vector, int k) {
    int size = vector.size();
    std::set<std::vector<float>> shingles;
    for (int i; (i+k) < size; i++) {
        std::vector<float> shingle;
        for (int j = i; j < (i+k); j++) {
            shingle.push_back(vector[j]);
        }
        shingles.insert(shingle);
    }
    return shingles;
}

std::set<std::vector<double>> lsh::create_plane_norms(int n, int d) {
    std::set<std::vector<double>> planes;
    for (int i; i < n; i++) {
        std::vector<double> plane;
        for (int j; j < d; j++) {
            plane.push_back(std::rand() / (double) RAND_MAX); 
        }
        planes.insert(plane);
    }
    return planes;
}



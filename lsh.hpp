#ifndef LSH_HPP
#define LSH_HPP

#include <vector>
#include <set>

/**
 * @file lsh.hpp
 * @brief Locally-Sensitive Hashing (LSH) utilities.
 */

namespace lsh {
    /**
     * @brief Creates shingles(vector<float>) of size k from a vector of floats.
     * @param[in] vector The vector from which the shingles are created.
     * @param[in] k The number of floats in a shingle.
     * @return Returns a set of vectors.
     * @note A shingle is a sliding window of 'k' consecutive elements.
     * @warning If k is larger than the length of the vector the output will be empty.
     * @example
     *  std:vector<float> data = {1.1, 1.2, 1.3, ...}
    */
    std::set<std::vector<float>> create_k_shingles(std::vector<float> vector, int k);
    
    /**
     * @brief Creates a set of n hyperplanes(vector<float>) of d dimensions.
     * @param[in] n The number of hyperplanes created.
     * @param[in] d The dimensionality of the vectors.
     * @return Returns a set of vectors.
    */
    std::set<std::vector<double>> create_plane_norms(int n, int d);
}

#endif

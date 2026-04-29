#include "embedding.hpp"
#include <utility>

Embedding::Embedding() = default;

Embedding::Embedding(std::vector<float> representation, std::string document)
    : representation(std::move(representation)), document(std::move(document)) {}

const std::vector<float> &Embedding::get_representation() const {
	return representation;
}

const std::string &Embedding::get_document() const {
	return document;
}

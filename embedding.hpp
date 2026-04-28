#ifndef EMBEDDING_HPP
#define EMBEDDING_HPP

#include <string>
#include <vector>

class Embedding {
private:
  std::vector<float> representation;
  std::string document;

public:
  Embedding();
  Embedding(std::vector<float> representation, std::string document);

  std::vector<float> get_representation();
  std::string get_document();
};

#endif

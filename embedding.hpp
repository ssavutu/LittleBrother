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

  const std::vector<float> &get_representation() const;
  const std::string &get_document() const;
};

#endif

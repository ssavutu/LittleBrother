#include <string>
#include <vector>

class Embedding {
private:
  std::vector<float> representation;
  std::string document;

public:
  Embedding() = default;
  Embedding(std::vector<float> representation, std::string document);

  std::vector<float> get_representation() { return representation; }
  std::string get_document() { return document; }
};
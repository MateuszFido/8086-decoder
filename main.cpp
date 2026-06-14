#include <fstream>
#include <iostream>
#include <vector>
#include "decoders.hpp"

int main(int argc, char *argv[])
{
  printf("8086 decoder\n------------------\n");

  // if supplied no args, exit 1 
  if (argc != 2) {
    std::cerr << "Usage: " << argv[0] << " <8086 binary file\n";
    return EXIT_FAILURE;
  }

  // open file, exit on fail
  std::ifstream file(argv[1], std::ios::binary);
  if (!file) {
    std::cerr << "Could not open file: " << argv[1] << "\n";
    return EXIT_FAILURE;
  }

  std::vector<uint8_t> program(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>{});
  size_t offset = 0;

  while (offset < program.size()) {
    DecodeResult result = decode_instruction(program.data() + offset, program.size() - offset);
    if (result.size > 0) {
      std::cout << result.text << '\n';
      offset += result.size;
    }
    else {
      std::cerr << "Could not decode instruction at offset " << offset << "\n";
      return EXIT_FAILURE;
    }
  }

  return EXIT_SUCCESS;
}

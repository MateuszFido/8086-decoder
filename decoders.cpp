#include "decoders.hpp"

// lookup table for register names
static const char* RegNames[8][2] = {
  {"al", "ax"},
  {"cl", "cx"},
  {"dl", "dx"},
  {"bl", "bx"},
  {"ah", "sp"},
  {"ch", "bp"},
  {"dh", "si"},
  {"bh", "di"},
};

static size_t decode_mov(const uint8_t *bytes, size_t available, char *out, size_t out_size)
{
  // extract the fields 
  uint8_t d = (bytes[0] >> 1) & 1;      // bit 1
  uint8_t w = (bytes[0] >> 0) & 1;      // bit 0
  uint8_t mod = (bytes[1] >> 6) & 3;    // bits 7-6
  uint8_t reg = (bytes[1] >> 3) & 7;    // bits 5-3
  uint8_t rm  = (bytes[1] >> 0) & 7;    // bits 2-0

  // also not REG to REG
  if (mod != 3) {
    return 0;
  }

  // d=0: REG → R/M   (dest = rm,  src = reg)
  // d=1: R/M → REG   (dest = reg, src = rm)
  const char *dest = RegNames[d ? reg : rm][w];
  const char *src  = RegNames[d ? rm : reg][w];

  snprintf(out, out_size, "mov %s, %s", dest, src);
  return 2;
}


DecodeResult decode_instruction(const uint8_t *bytes, size_t available)
{
  DecodeResult result{};

  if (available < 2) {
    return result;
  }

  uint8_t opcode = (bytes[0] >> 2) & 0x3F; // bits 7-2

  if (opcode == static_cast<uint8_t>(OpCode::MOV_REGMEM_TOFROM_REG)) {
    result.size = decode_mov(bytes, available, result.text, sizeof(result.text));
  }
  
  return result;
}
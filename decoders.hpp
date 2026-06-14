#pragma once

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cstdio>

struct DecodeResult {
    size_t size; 
    char text[64];
};

DecodeResult decode_instruction(const uint8_t *bytes, size_t available);

enum class OpCode : uint8_t {
  MOV_REGMEM_TOFROM_REG = 0b100010,
  MOV_IMMEDIATE_TO_REGMEM = 0b110001,
  MOV_IMMEDIATE_TO_REG = 0b1011,           // 1011wrrr
  MOV_MEM_TO_ACCUM = 0b1010000,            // 1010000w
  MOV_ACCUM_TO_MEM = 0b1010001,            // 1010001w
  MOV_SEGREG_TO_MEMREG = 0b10001110,         // 10001110
  MOV_MEMREG_TO_SEGREG = 0b10001100,         // 10001100

  // ADD
  ADD_REGMEM_TOFROM_REG = 0b000000,        // 000000dw
  ADD_IMMEDIATE_TO_REGMEM = 0b100000,      // 100000sw
  ADD_IMMEDIATE_TO_ACCUM = 0b0000010,      // 0000010w

  // SUB
  SUB_REGMEM_TOFROM_REG = 0b001010,        // 001010dw
  SUB_IMMEDIATE_TO_REGMEM = 0b100000,      // 100000sw, /5 extension
  SUB_IMMEDIATE_FROM_ACCUM = 0b0010110,    // 0010110w

  // CMP
  CMP_REGMEM_TOFROM_REG = 0b001110,        // 001110dw
  CMP_IMMEDIATE_TO_REGMEM = 0b100000,      // 100000sw, /7 extension
  CMP_IMMEDIATE_WITH_ACCUM = 0b0011110,    // 0011110w

  // INC/DEC/NEG/NOT/MUL/IMUL/DIV/IDIV are in 11111xxx group, not shown for brevity
  // JMP/CALL/RET etc. can be added similarly
};

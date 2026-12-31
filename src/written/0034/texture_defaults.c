#include "common.h"
#include "m2c_macros.h"

void texture_defaults(s32 arg0) {
  M2C_FIELD(arg0, s64 *, 0x30) = 0x50000;
  M2C_FIELD(arg0, s64 *, 0x10) = (s64)0x8000 << 19;
  M2C_FIELD(arg0, s64 *, 0x18) = 0x60;
  M2C_FIELD(arg0, s64 *, 0x28) = 0x44;
  M2C_FIELD(arg0, s64 *, 0x20) = 0;
  M2C_FIELD(arg0, s64 *, 0x38) = 0;
  M2C_FIELD(arg0, s8 *, 0x53) = 0;
  M2C_FIELD(arg0, s16 *, 0x54) = 0;
  M2C_FIELD(arg0, s16 *, 0x56) = 0;
  M2C_FIELD(arg0, s16 *, 0x58) = 0;
  M2C_FIELD(arg0, s16 *, 0x5A) = 0;
  M2C_FIELD(arg0, s16 *, 0x5C) = 0;
  M2C_FIELD(arg0, s16 *, 0x5E) = 0;
}

#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"

void func_002212E0(void *arg0, s32 arg1) {
  if (0xC9 == arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, u32 *, 0x3C) = 0x64;
    return;
  }
  if (arg1 != 0xCA) {
    /* Matching device: retain the separate early return. */
    __asm__ volatile("");
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x3C) = 0x64;
  M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

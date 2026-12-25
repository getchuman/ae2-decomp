#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF1E8(s32);

s32 func_001035F8(u32 arg0) {
  if (M2C_FIELD(func_001FEE58(arg0), s32 *, 0x54) == 0)
  {
    return func_001FF1E8(arg0);
  }
  return 6;
}

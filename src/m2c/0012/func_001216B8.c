#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_001216B8(s32 arg0) {
  if (!(0 == M2C_FIELD(func_001FEE58(arg0), s32 *, 0x50)))
  {
    return 6;
  }
  else
  {
    return func_001FF128(arg0);
  }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_0010DEE0(s32 arg0) {
  s32 p = func_001FEE58(arg0);
  if (vec_is_zero(M2C_FIELD(p, s128 *, 0x10))) {
    M2C_FIELD(p, s128 *, 0x10) = script_arg(5);
    return 4;
  }
  return func_001FF128(arg0);
}

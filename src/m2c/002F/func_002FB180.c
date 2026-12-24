#include "common.h"

s32 func_001BB2C0(s32, s32);
s32 func_001BB2F0(s32, s32);
extern s32 D_003E0664[];

#include "m2c_macros.h"

s32 func_002FB100(s32, s32);

s32 func_002FB180(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        goto block_5;
    }
    if (D_003E0664[0] != 1) {
        goto block_5;
    }
    if (func_001BB2F0(arg0, arg1) != 2) {
        goto block_6;
    }
    return -2;
block_5:
block_6:
    return func_001BB2C0(arg0, arg1);
}

s32 func_002FCBB8(s32 arg0, s32 arg1) {
  s32 t0;
  s32 temp_s3;
  s32 temp_v0;
  s32 var_s0;
  s32 var_s1;
  var_s0 = 0;
  var_s1 = 0;
  temp_s3 = func_002FB100(M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s32 *, 0), 0);
  goto loop_3;
  block_2:
  if (temp_v0 == 0) {
    var_s1 = var_s1 + 1;
  } else {
    var_s1 = var_s1;
  }

  var_s0 += 1;
  loop_3:
  if (var_s0 < temp_s3) {
    t0 = 0;
    temp_v0 = func_002FB180(M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s32 *, 0), var_s0, 1) < t0;
    if (var_s0 != arg1) {
      goto block_2;
    }
    return var_s1;
  }

  return var_s1;
}

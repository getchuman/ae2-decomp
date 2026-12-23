#include "common.h"
#include "m2c_macros.h"

s32 func_0019F5D8(s32);

f32 func_002002D0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        goto block_2;
    }
    goto block_5;
block_2:
    return (f32) func_0019F5D8(M2C_FIELD(arg0, s32 *, 0x20));
block_5:
    if (M2C_FIELD(arg0, s32 *, 4) == 1) {
        goto block_7;
    }
    goto block_10;
block_7:
    return M2C_FIELD(arg0, f32 *, 0x188);
block_10:
    return M2C_FIELD(arg0, f32 *, 0x184) + M2C_FIELD(arg0, f32 *, 0x180);
}

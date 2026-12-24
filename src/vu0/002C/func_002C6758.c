#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_002C3258(s32);
s32 func_002C36C8(void);

static inline s32 func_002C3258_inline(s32 a0) {
    return func_002C3258(a0);
}

s128 func_002C6758(void) {
    s32 tmp34;
    s32 tmp61_7;
    s32 tmp61;
    s32 temp_s0_2;
    s32 temp_s0;

    temp_s0_2 = func_002C3258_inline(0);
    tmp61_7 = func_002C36C8();
    if (tmp61_7 != 0) {
        goto block_4;
    }
    return -1;
block_4:
    tmp34 = M2C_MEMBER(M2C_MEMBER(temp_s0_2, void **, 0xF98), s32 *, 0x30);
    return mat_apply(tmp34 + 0x2A0, vec_axis_z());
}

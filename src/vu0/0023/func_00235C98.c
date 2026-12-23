#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00235C98(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    if (temp_v1 == 0x5556) {
        goto block_5;
    }
    if (temp_v1 != 0x5558) {
        goto block_3;
    }
    goto block_6;
block_3:
    return;
block_5:
    M2C_FIELD(arg0, s128 *, 0x130) = vec_set(7.0f, 7.0f, 0.0f, 0.0f);
    return;
block_6:
    M2C_FIELD(arg0, s128 *, 0x140) = (s128) M2C_FIELD(arg0, s128 *, 0x120);
    M2C_FIELD(arg0, s128 *, 0x150) = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
    return;
}

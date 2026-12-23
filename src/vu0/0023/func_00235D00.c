#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00235D00(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_v1 == 0x5556) {
        goto block_7;
    }
    if (temp_v1 < 0x5557) {
        goto block_5;
    }
    if (temp_v1 != 0x5558) {
        goto block_4;
    }
    goto block_9;
block_4:
block_5:
    return;
block_7:
    M2C_FIELD(arg0, s128 *, 0x130) = vec_add(M2C_FIELD(arg0, s128 *, 0x130), vec_scale(vec_sub(vec_set(1.0f, 1.0f, 0.0f, 0.0f), M2C_FIELD(arg0, s128 *, 0x130)), 0.14285714f));
    return;
block_9:
    M2C_FIELD(arg0, s128 *, 0x150) = vec_add(M2C_FIELD(arg0, s128 *, 0x150), vec_scale(vec_sub(M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(arg0, s128 *, 0x150)), 0.1f));
    return;
}

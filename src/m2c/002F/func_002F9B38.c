#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

s32 func_002F9B38(s32 arg0) {
    s32 temp_a0;

    if (arg0 != 0) {
        goto block_3;
    }
    if ((u32) (M2C_FIELD(D_00535A80, s32 *, 0xA0) - 2) >= 2U) {
        goto block_5;
    }
block_2:
    return 1;
block_3:
    temp_a0 = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    if (temp_a0 == 1) {
        goto block_2;
    }
    if (temp_a0 == 3) {
        goto block_2;
    }
block_5:
    return 0;
}

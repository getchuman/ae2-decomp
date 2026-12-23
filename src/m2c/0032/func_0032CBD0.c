#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;
extern s32 D_00535C38;

s32 func_0032CBD0(s32 arg0) {
    s32 temp_a3;
    s32 temp_v1;

    temp_a3 = M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(((temp_a3 << 6) + D_00535C38), s32 *, 0x371C) != M2C_FIELD(arg0, s32 *, 0x44)) {
        goto block_7;
    }
    if (temp_a3 != 0) {
        goto block_4;
    }
    if ((u32) (M2C_FIELD(D_00535A80, s32 *, 0xA0) - 2) >= 2U) {
        goto block_7;
    }
block_3:
    return 1;
block_4:
    if (temp_a3 != 1) {
        goto block_7;
    }
    temp_v1 = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    if (temp_v1 == temp_a3) {
        goto block_3;
    }
    if (temp_v1 == 3) {
        goto block_3;
    }
block_7:
    return 0;
}

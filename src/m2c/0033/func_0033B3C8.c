#include "common.h"
#include "m2c_macros.h"

void func_0033B3C8(s32 arg0, s32 arg1) {
    s32 tmp55;
    s32 tmp91;
    void *temp_a1;
    void * temp_a1_2_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v1;
    void *temp_a1_2;

    temp_v1 = M2C_MEMBER(arg1, s32 *, 0x2B4);
    if (temp_v1 & 8) {
        goto block_2;
    }
    goto block_6;
block_2:
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x2C4);
    if (temp_v1_2 & 0x2000) {
        goto block_15;
    }
    temp_a1 = arg1 + 0x2B0;
    M2C_MEMBER(arg1, s32 *, 0x2C4) = (s32) (temp_v1_2 | 0x1000);
    if (M2C_MEMBER(arg1, s32 *, 0x2AC) >= (M2C_FIELD(temp_a1, s32 *, 0)++)) {
        goto block_15;
    }
    M2C_FIELD(temp_a1, s32 *, 0) = 0;
    tmp91 = M2C_MEMBER(arg1, s32 *, 0x2C4);
    M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2B4) & ~8);
    M2C_MEMBER(arg1, s32 *, 0x2C4) = (s32) (tmp91 & ~0x1000);
    return;
block_6:
    if (M2C_MEMBER(arg1, s32 *, 0x2A4) == 0) {
        goto block_15;
    }
    if (!(!(temp_v1 & 0x10))) {
        M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (temp_v1 & ~0x10);
        return;
    }
    var_v1 = M2C_MEMBER(arg1, s32 *, 0x2C4);
    if (!(var_v1 & 8)) {
        goto block_12;
    }
    var_v1 = M2C_MEMBER(arg1, s32 *, 0x2C4) = (var_v1 | 0x800);
block_12:
    temp_a1_2_3 = arg1 + 0x2A8;
    if (!(!(var_v1 & 0x800))) {
        if (M2C_MEMBER(arg1, s32 *, 0x2A4) >= (M2C_FIELD(temp_a1_2_3, s32 *, 0)++)) {
            goto block_15;
        }
        M2C_MEMBER(temp_a1_2_3, s32 *, 0) = 0;
        tmp55 = M2C_MEMBER(arg1, s32 *, 0x2C4);
        M2C_MEMBER(arg1, s32 *, 0x2C4) = (s32) (tmp55 & ~0x800);
    }
block_15:
    return;
}

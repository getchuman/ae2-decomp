#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);
extern M2C_UNK D_004E5C50[];

s32 func_00100258(s32 arg0) {
    s32 temp_v0;
    s128 value1;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = func_001FEE50(arg0);
    temp_s2 = func_001FEE58(arg0);
    temp_v0 = func_001FE678(temp_s1);
    func_00208480(temp_v0, M2C_FIELD((void *) D_004E5C50, s128 *, 0));
    value1 = func_00207D60(temp_v0);
    M2C_FIELD(temp_s2, s32 *, 0) = func_001B7A88(0x191, value1, 1.0f);
    return 1;
}

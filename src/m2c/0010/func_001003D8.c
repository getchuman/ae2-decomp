#include "common.h"
#include "m2c_macros.h"

s32 func_001FE5E8(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_00208480(s32, s128);

s32 func_001003D8(s32 arg0) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s2 = func_001FE5E8(temp_v0);
    temp_s1 = func_001FEE58(arg0);
    *(s32 *)temp_s1 = func_00208480(func_001FE678(temp_v0), M2C_FIELD(temp_s2, s128 *, 0xB0));
    return 1;
}

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_00138B18(s32, s128);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_0017CAC8(s128, f32);
extern M2C_UNK D_004F3E90[];
extern M2C_UNK D_004F3EA0[];
extern M2C_UNK D_004F3EB0[];
extern M2C_UNK D_004F3EC0[];

s128 func_00168680(s32 arg0, s128 arg1) {
    f32 temp_f20;
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0_2 = func_00138B18(temp_s2, M2C_FIELD((void *)D_004F3E90, s128 *, 0));
    temp_f20 = func_0017C5F8(func_0017C3B0(temp_s0_2, func_00138B18(temp_s2, M2C_FIELD((void *)D_004F3EA0, s128 *, 0))), M2C_FIELD(arg0, s128 *, 0xB80));
    temp_s0 = func_0017CAC8(vec_sub(arg1, func_00138B18(temp_s2, M2C_FIELD((void *)D_004F3EB0, s128 *, 0))), temp_f20 * 0.4f * 0.017453291f);
    return vec_sub(vec_add(temp_s0, func_00138B18(temp_s2, M2C_FIELD((void *)D_004F3EC0, s128 *, 0))), arg1);
}

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00100210(s32, s128, s32, s32);
void func_001E32A8(s32, s32);
s128 func_001E32E8(s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
u8 func_001FE678(s32);
void func_001FECA0(s32, s128);
s32 func_001FEE50(s32);
s128 func_00207D60(s32);
void func_00207D88(s32, s128);
extern M2C_UNK D_004E7350[];

s32 func_001241B0(s32 arg0) {
    s128 temp_s0;
    u8 temp_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    temp_v0 = func_001FEE50(arg0);
    temp_s4 = func_001FE5E8(temp_v0);
    temp_s1 = func_001FE678(temp_v0);
    temp_v0_2 = func_001FE660(temp_v0);
    temp_s0 = func_001E32E8(temp_v0_2);
    func_00207D88(temp_s1, vec_normalize_xz(vec_sub(temp_s0, func_00207D60(temp_s1))));
    func_00100210(arg0, M2C_FIELD(temp_s4, s128 *, 0x80), 0, 1);
    func_001FECA0(temp_v0, M2C_FIELD((void *)D_004E7350, s128 *, 0));
    func_001E32A8(temp_v0_2, 1);
    return 1;
}

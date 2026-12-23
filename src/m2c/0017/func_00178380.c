#include "common.h"
#include "m2c_macros.h"

void func_001377D8(s32, s128);
void func_00137CD0(s32, s128, s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_00138AE8(s32, f32);
void func_0013E6E8(s32, s128);
void func_0013E840(s32, s128);
void func_0013E920(s32);
extern s128 D_004F6860[];

void func_00178380(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 + 0x5E0;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x4F0) != 1) {
        func_0013E6E8(temp_s0, func_001383B8(temp_s1));
        func_0013E840(temp_s0, func_00138468(temp_s1));
        func_0013E920(temp_s0);
        func_001377D8(temp_s1, D_004F6860[0]);
        func_00137CD0(temp_s1, M2C_FIELD(arg0, s128 *, 0x380), 1);
        func_00138AE8(temp_s1, M2C_FIELD(arg0, f32 *, 0x10) * 5.0f);
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
    }
}

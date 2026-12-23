#include "common.h"
#include "m2c_macros.h"

void func_001377D8(s32, s128);
void func_00137CD0(s32, s128, s32);
void func_00138AE8(s32, f32);
void func_0013E940(s32);
extern s128 D_004F6850[];

void func_00178300(s32 arg0) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = arg0;
    var_s2 = var_s1 + 0x5E0;
    var_s0 = M2C_FIELD(var_s1, s32 *, 0);
    if (M2C_FIELD(var_s1, s32 *, 0x4F0) != 0) {
        func_001377D8(var_s0, D_004F6850[0]);
        func_00137CD0(var_s0, M2C_FIELD(var_s1, s128 *, 0x110), -1);
        func_00138AE8(var_s0, 10.0f);
        func_0013E940(var_s2);
        M2C_FIELD(var_s1, s32 *, 0x4F0) = 0;
    }
}

#include "common.h"
#include "m2c_macros.h"

s32 func_00138E40(s32, s128);
s128 func_001B79C0(s32);
void func_00345208(s32, s32, s32, f32);
void func_00345B88(s32, s32);
void func_00345D00(s32);
extern s128 D_004F55A0[];

void func_00171060(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_s3;
    s32 var_s1;

    var_s1 = 1;
    var_s0 = arg0 + 0x14BC;
    temp_s3 = func_00138E40(M2C_FIELD(arg0, s32 *, 0), D_004F55A0[0]);
    do {
        var_s1 -= 1;
        func_00345B88(*var_s0, temp_s3);
        func_00345D00(*var_s0);
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((s8 *)var_s0 + 4);
        func_00345208(temp_a0, 0, 1, 1.0f);
    } while (var_s1 >= 0);
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x53C));
}

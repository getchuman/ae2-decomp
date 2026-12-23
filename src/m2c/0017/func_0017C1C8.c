#include "common.h"
#include "m2c_macros.h"

void func_0013E6E8(s32, s128);
s128 func_0017A328(s128, f32, f32, f32);
extern M2C_UNK D_004F6E40[];

void func_0017C1C8(s32 arg0, f32 fparg0) {
    f32 temp_f13;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_s2;
    s32 var_s0;
    var_s0 = arg0;
    temp_f23 = 59.999997f;
    temp_f22 = 3.1415926f;
    temp_f21 = 0.0055555553f;
    temp_s2 = var_s0 + 0x23F0;
    var_f20 = fparg0;
    do {
        var_f20 += temp_f23;
        temp_f13 = M2C_FIELD(arg0, f32 *, 0x2408);
        func_0013E6E8(var_s0, func_0017A328(M2C_FIELD((void *)D_004F6E40, s128 *, 0), var_f20 * temp_f22 * temp_f21, temp_f13, temp_f13));
        var_s0 += 0x730;
    } while (var_s0 < temp_s2);
    return;
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_003015C0(s32, s128, s32, s32, s32, f32);
s32 func_0032F458(s32, s32);

void func_002FE700(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 var_f20;
    f32 var_f21;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s0 = 0x11;
    var_s1 = arg0;
    var_s2 = arg1;
    var_f21 = fparg0;
    var_f20 = fparg1;
    var_s0 = (func_0032F458(M2C_FIELD(var_s1, s32 *, 0x724), -1) < 0) ? 1 : 0x11;
    var_s0 = (func_0032F458(M2C_FIELD(var_s1, s32 *, 0x724), 1) < 0) ? (var_s0 & 0x10) : var_s0;
    func_003015C0(var_s1, vec_set(var_f21, var_f20, 1.0f, 1.0f), 0, var_s0 | 0x100, var_s2, 0.83203125f);
}

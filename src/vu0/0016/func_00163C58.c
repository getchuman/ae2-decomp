#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00139980(s32);
s32 func_00163788(s32, s128);
s128 func_00163C00(s32, s128);
s128 func_0017D058(s128);

void func_00163C58(s32 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    f32 var_f20;
    s128 var_s1;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;

    var_s0 = arg2;
    var_s1 = arg1;
    var_s2 = arg0;
    var_f20 = fparg0;
    func_00139980(M2C_FIELD(var_s2, s32 *, 0));
    M2C_FIELD(var_s2, s32 *, 0x144) = 1;
    M2C_FIELD(var_s2, s32 *, 0x148) = 0;
    var_s1 = func_0017D058(var_s1);
    if (var_s0 != 0) {
        M2C_FIELD(var_s2, s128 *, 0x160) = func_00163C00(var_s2, var_s1);
    } else {
        M2C_FIELD(var_s2, s128 *, 0x160) = var_s1;
    }
    M2C_FIELD(var_s2, s32 *, 0x14C) = func_00163788(var_s2, var_s1);
    M2C_FIELD(var_s2, f32 *, 0x174) = var_f20;
    temp_v1 = random_below(3) + 3;
    M2C_FIELD(var_s2, s32 *, 0x170) = 0;
    M2C_FIELD(var_s2, s32 *, 0x178) = temp_v1;
}

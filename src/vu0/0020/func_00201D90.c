#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00201708(s32, s32, s32);

void func_00201D90(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_v0;
    s32 var_s1;
    s32 var_s2;

    temp_s0 = vec_set(0.0f, (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x20)) * 0.5f, 0.0f, 1.0f);
    var_s2 = arg1;
    var_s1 = 0;
    do {
        temp_v0 = vec_add(func_00201708(arg0, var_s1, var_s1 + 1), temp_s0);
        var_s1 += 1;
        M2C_FIELD(var_s2, s128 *, 0) = temp_v0;
        var_s2 += 0x10;
    } while (var_s1 < 8);
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00335FB0();

void func_003358B0(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    f32 temp_f0;
    s128 temp_v0;
    s32 var_s0;
    s32 var_s2;

    var_s0 = arg0;
    if (arg1 > 0) {
        var_s2 = arg1;
        do {
            if (M2C_FIELD(var_s0, s32 *, 0x18) != 0) {
                M2C_FIELD(sp, s128 *, 0) = M2C_FIELD(var_s0, s128 *, 0);
            mat_translation(0x70003210, sp);
                temp_v0 = func_00335FB0(0x70003210);
                M2C_FIELD(var_s0, f32 *, 0x10) = low_float(temp_v0);
                M2C_FIELD(var_s0, f32 *, 0x14) = low_float(prot3w(temp_v0));
            }
            var_s2 -= 1;
            var_s0 += 0x20;
        } while (var_s2 != 0);
    }
}

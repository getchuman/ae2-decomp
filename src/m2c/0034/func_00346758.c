#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

s32 func_00346758(s128 *arg0) {
    s8 *var_v1;
    s128 *var_a0;
    s32 var_a1;
    s32 var_a2;

    var_a0 = arg0;
    var_a2 = 0;
    var_v1 = (void *)D_005E12A0;
    var_a1 = 0xBD;
    do {
        var_a1 -= 1;
        if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {
            var_a2 += 1;
            *var_a0 = M2C_FIELD(var_v1, s128 *, 0);
            var_a0 = (s128 *)((s8 *)var_a0 + 0x10);
        }
        var_v1 += 0x90;
    } while (var_a1 >= 0);
    return var_a2;
}

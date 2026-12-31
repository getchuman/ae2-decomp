#include "common.h"
#include "m2c_macros.h"

void func_00327198(s32);

s128 lot_icon_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 var_s1;
    s32 var_v0;
    void *var_s0;
    for (var_s1 = 0; var_s1 < 2; var_s1++) {
        var_v0 = M2C_FIELD(((s32) (arg1) + 0x48 + var_s1 * 0x4), s32 *, 0);
        if (var_v0 > 0) {
            func_00327198(var_v0);
        }
    }
    M2C_FIELD(arg1, s32 *, 0x7C) = 1;
    return 0;
}

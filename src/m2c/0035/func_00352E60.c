#include "common.h"
#include "m2c_macros.h"

void func_00352E60(s32 arg0) {
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 0x1F;
    var_v0 = arg0 + 0x98;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 - 4);
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

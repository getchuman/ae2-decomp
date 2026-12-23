#include "common.h"
#include "m2c_macros.h"

s32 func_003082E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_v1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a3;

    var_a1 = arg1;
    var_a3 = 0;
    if (var_a1 > 0) {
        var_v1 = arg0 + 0xA20;
        do {
            temp_v0 = *var_v1;
            var_v1 = (s32 *)((s8 *)var_v1 + 4);
            var_a1 -= 1;
            var_a3 += temp_v0;
        } while (var_a1 != 0);
    }
    return M2C_FIELD(arg0, s32 *, 0xA5C) + ((var_a3 + arg2) * 8);
}

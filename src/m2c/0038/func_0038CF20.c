#include "common.h"

s32 func_0038CF20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_v0;
    s32 var_a2;
    s32 var_v1;

    var_a2 = arg2;
    var_v1 = arg3 - 1;
    if (arg3 != 0) {
        var_v0 = (var_a2 * 4) + arg0;
        do {
            var_v1 -= 1;
            *var_v0 = arg1 - 1;
            var_a2 += 1;
            var_v0 = (s32 *)((s8 *)var_v0 + 4);
        } while (var_v1 != -1);
    }
    return var_a2;
}

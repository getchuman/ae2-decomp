#include "common.h"

s32 func_001B5438(s32 arg0) {
    s32 var_a1;
    s32 var_v1;
    u8 *var_a0;
    u8 temp_v0;

    var_a0 = arg0 + 0x3C;
    var_a1 = 0;
    var_v1 = 0x4FFB;
    do {
        temp_v0 = *var_a0;
        var_a0 = (u8 *)((s8 *)var_a0 + 1);
        var_v1 -= 1;
        var_a1 += temp_v0;
    } while (var_v1 >= 0);
    return var_a1;
}

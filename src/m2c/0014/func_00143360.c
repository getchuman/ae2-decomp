#include "common.h"

void func_00143360(s32 arg0) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0 + 0x438;
    var_v0 = 3;
    do {
        var_v0 -= 1;
        *var_a0 = 0;
        var_a0 = (s32 *)((s8 *)var_a0 - 4);
    } while (var_v0 >= 0);
}

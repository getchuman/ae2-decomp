#include "common.h"

void func_0013CD20(s32 arg0) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0 + 0x4E0;
    var_v0 = 2;
    do {
        var_v0 -= 1;
        *var_a0 = 0;
        var_a0 = (s32 *)((s8 *)var_a0 - 0x40);
    } while (var_v0 >= 0);
}

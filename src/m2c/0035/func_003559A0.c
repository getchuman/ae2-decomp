#include "common.h"

void func_003559A0(s32 arg0, f32 fparg0) {
    f32 *var_a0;
    s32 var_v0;

    var_a0 = arg0 + 0x1DDC;
    var_v0 = 2;
    do {
        var_v0 -= 1;
        *var_a0 = fparg0;
        var_a0 = (f32 *)((s8 *)var_a0 - 0xDF0);
    } while (var_v0 >= 0);
}

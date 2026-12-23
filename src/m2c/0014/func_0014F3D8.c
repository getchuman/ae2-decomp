#include "common.h"

s128 func_0017EF88(s128);
extern s128 D_004EF860[];

void func_0014F3D8(s32 arg0) {
    s128 *var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x7E0;
    var_s1 = 2;
    do {
        var_s1 -= 1;
        *var_s0 = func_0017EF88(D_004EF860[0]);
        var_s0 = (s128 *)((s8 *)var_s0 + 0x10);
    } while (var_s1 >= 0);
}

#include "common.h"

void func_0013E9D8(s32, s128, s32, s32);

void bs_specdummy_set_motions(s32 arg0, s128 arg1, s32 arg2) {
    s32 temp_s2;
    s32 var_a0;
    s32 var_s0;

    var_s0 = arg0;
    var_a0 = var_s0;
    temp_s2 = 0x23F0 + var_s0;
    do {
        func_0013E9D8(var_a0, arg1, arg2, 0);
        var_s0 += 0x730;
        var_a0 = var_s0;
    } while (var_s0 < temp_s2);
}

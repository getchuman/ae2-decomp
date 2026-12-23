#include "common.h"

void func_00186158(s32, s32);

void *func_00186108(s32 arg0) {
    s32 var_a1;
    s32 var_s0;

    var_a1 = 0;
    var_s0 = 0;
    do {
        var_a1 = var_s0;
        func_00186158(arg0, var_a1);
        var_s0 += 1;
    } while (var_s0 < 8);
}

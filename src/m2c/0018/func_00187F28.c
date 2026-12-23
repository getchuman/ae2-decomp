#include "common.h"

void func_00187ED0(s32);

void func_00187F28(void) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        func_00187ED0(var_a0);
    } while (var_s0 < 8);
}

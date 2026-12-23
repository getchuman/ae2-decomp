#include "common.h"

void func_00161790(s32, s32);

void func_00161808(s32 arg0) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        func_00161790(var_a0, arg0);
    } while (4 > var_s0);
}

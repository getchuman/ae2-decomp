#include "common.h"

void func_0024E0E8(s32);

void func_00253608(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0x280 + arg0;
    var_s1 = 0x1F;
    var_a0 = var_s0;
    do {
        var_s1 -= 1;
        func_0024E0E8(var_a0);
        var_s0 += 0x1B00;
        var_a0 = var_s0;
    } while (var_s1 >= 0);
}

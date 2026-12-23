#include "common.h"

u8 func_0024DA40(s64);

u32 func_002535C0(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0x280 + arg0;
    var_s1 = 0x1F;
    var_a0 = var_s0;
    do {
        func_0024DA40(var_a0);
        var_s1 -= 1;
        var_s0 += 0x1B00;
        var_a0 = var_s0;
    } while (0 <= var_s1);
}

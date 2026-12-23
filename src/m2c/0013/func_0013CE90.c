#include "common.h"

u8 func_0013CEE8(s32, s32);

void func_0013CE90(s32 arg0) {
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = arg0;
    var_s0 = var_s1 + 0x460;
    var_s2 = 2;
    var_a1 = var_s0;
    do {
        func_0013CEE8(var_s1, var_a1);
        var_s0 += 0x40;
        var_s2 -= 1;
        var_a1 = var_s0;
    } while (var_s2 >= 0);
}

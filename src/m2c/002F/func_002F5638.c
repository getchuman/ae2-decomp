#include "common.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);

void func_002F5638(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x120;
    var_s1 = 7;
    do {
        if (func_00249F10(var_s0) != 0) {
            func_00238590(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

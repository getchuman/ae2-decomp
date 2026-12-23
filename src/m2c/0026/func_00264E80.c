#include "common.h"

void func_00228B40(s32);
s32 func_00249F10(s32);

void func_00264E80(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x50;
    var_s1 = 0x3F;
    do {
        if (func_00249F10(var_s0) == 1) {
            func_00228B40(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

#include "common.h"

void func_00228B40(s32);
s32 func_00249F10(s32);

void func_00263EF8(s32 arg0) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s2 = arg0;
    var_s3 = 0;
    do {
        var_s0 = var_s2 + 0x490;
        var_s1 = 0xFF;
loop_2:
        if (func_00249F10(var_s0) == 1) {
            func_00228B40(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
        if (var_s1 >= 0) {
            goto loop_2;
        }
        var_s3 += 1;
        var_s2 += 0x1000;
    } while (var_s3 < 3);
}

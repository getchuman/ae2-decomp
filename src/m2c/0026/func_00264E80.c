#include "common.h"

void point_kill(s32);
s32 window_exists(s32);

void func_00264E80(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x50;
    var_s1 = 0x3F;
    do {
        if (window_exists(var_s0) == 1) {
            point_kill(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

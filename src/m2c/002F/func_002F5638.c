#include "common.h"

s128 window_close(s32);
s32 window_exists(s32);

void func_002F5638(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x120;
    var_s1 = 7;
    do {
        if (window_exists(var_s0) != 0) {
            window_close(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

#include "common.h"

void window_kill(s32);

void cnt_down_destroy(s32 arg0) {
    s32 var_s1;
    s32 var_s0;
    s32 var_a0;

    var_s0 = 0x20 + arg0;
    var_s1 = 3;
    var_a0 = var_s0;
    do {
        window_kill(var_a0);
        var_s0 += 0x10;
        var_s1 -= 1;
        var_a0 = var_s0;
    } while (var_s1 >= 0);
}

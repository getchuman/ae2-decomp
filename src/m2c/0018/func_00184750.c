#include "common.h"

void func_00280FD8(s32);

void func_00184750(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s0 = arg0 + 0x7178;
    var_s1 = 7;
    do {
        temp_a0 = *var_s0;
        var_s1 -= 1;
        if (temp_a0 != 0) {
            func_00280FD8(temp_a0);
            *var_s0 = 0;
        }
        var_s0 = (s32 *)((s8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}

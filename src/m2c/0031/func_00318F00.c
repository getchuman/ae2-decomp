#include "common.h"

void func_002F9F68(s32, s32);

void func_00318F00(void) {
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        var_s0 = 0;
    loop_2:
        var_a1 = var_s0;
        var_s0 += 1;
        func_002F9F68(var_s1, var_a1);
        if (var_s0 < 5) {
            goto loop_2;
        }
        var_s1 += 1;
        var_s0 = 0;
    } while (var_s1 < 2);
}

#include "common.h"

void plamp_delete(s32);

void func_001847A0(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s0 = arg0 + 0x71B8;
    var_s1 = 3;
    do {
        temp_a0 = *var_s0;
        var_s1 -= 1;
        if (temp_a0 != -1) {
            plamp_delete(temp_a0);
            *var_s0 = -1;
        }
        var_s0 = (s32 *)((s8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}

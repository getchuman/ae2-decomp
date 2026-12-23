#include "common.h"

void func_001B5408(s32 arg0) {
    s32 var_v1;
    u8 *var_a0;

    var_a0 = arg0 + 0x3C;
    var_v1 = 0x4FFB;
    do {
        var_v1 -= 1;
        *var_a0 ^= 0x33;
        var_a0 = (u8 *)((s8 *)var_a0 + 1);
    } while (var_v1 >= 0);
}

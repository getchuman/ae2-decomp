#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B2D10[];

void func_0014E830(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 *var_v1;
    s32 temp_v0;
    s32 var_a1;

    var_a0 = arg0 + (arg1 * 4) + 0x56C;
    var_v1 = (void *)D_003B2D10 + (arg2 * 0x18);
    var_a1 = 5;
    do {
        temp_v0 = *var_v1;
        var_v1 = (s32 *)((s8 *)var_v1 + 4);
        var_a1 -= 1;
        *var_a0 = temp_v0;
        var_a0 = (s32 *)((s8 *)var_a0 + 4);
    } while (var_a1 >= 0);
}

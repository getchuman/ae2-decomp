#include "common.h"
#include "m2c_macros.h"

s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004E7380[];
extern M2C_UNK D_00534100[];

s32 func_00124D50(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 *var_s2;
    s32 temp_a2;
    s32 var_s0;
    s32 var_s1;

    var_s2 = arg3;
    var_s1 = arg4;
    var_s0 = arg0 + func_00394048(arg0, (s32) (void *)D_004E7380, arg1, arg2);
    if (var_s1 > 0) {
        do {
            temp_a2 = *var_s2;
            var_s2 = (s32 *)((s8 *)var_s2 + 4);
            var_s1 -= 1;
            var_s0 += func_00394048(var_s0, (s32) (void *)D_00534100, temp_a2);
        } while (var_s1 != 0);
    }
    return var_s0;
}

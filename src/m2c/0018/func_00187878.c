#include "common.h"
#include "m2c_macros.h"

s32 func_00187788(s32, s32);
extern void *D_00534460;

s32 func_00187878(s32 arg0) {
    s32 var_s1;
    void *temp_a1;
    void *var_s0;

    var_s0 = D_00534460;
    var_s1 = 0;
    if (var_s0 == NULL) {
        goto block_7;
    }
    if (M2C_FIELD(var_s0, s32 *, 0x44) == 0) {
        goto block_8;
    }
loop_2:
    temp_a1 = var_s0;
    var_s0 += 0x54;
    if (func_00187788(arg0, (s32) temp_a1) == 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    return var_s1;
block_6:
    var_s1 += 1;
    if (M2C_FIELD(var_s0, s32 *, 0x44) != 0) {
        goto loop_2;
    }
block_7:
block_8:
    return -1;
}

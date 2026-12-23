#include "common.h"

f32 func_00138548(s32, s128);
void func_00139580(s32, f32);

s32 func_001397C8(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f0;
    s32 var_s1;
    var_s1 = 0;
    temp_f0 = func_00138548(arg0, arg1);
    if (fparg0 < fabsf(temp_f0)) {
        if (!(temp_f0 >= 0.0f)) {
            goto block_5;
        }
        goto block_8;
    block_5:
        func_00139580(arg0, fparg0);
        goto block_9;
    block_8:
        func_00139580(arg0, -fparg0);
    } else {
        var_s1 = 1;
    }
block_9:
    return var_s1;
}

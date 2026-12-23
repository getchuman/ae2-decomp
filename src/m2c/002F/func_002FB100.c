#include "common.h"

s32 func_001BB1D8(s32);
s32 func_001BB1F8(s32);
extern s32 D_003E0664[];

s32 func_002FB100(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_s0;
    s32 var_v0;

    if (arg1 == 0) {
        var_v0 = func_001BB1D8(arg0);
        goto block_5;
    }
    if (D_003E0664[0] == 1) {
        temp_s0 = func_001BB1D8(arg0);
        var_s0 = temp_s0 - func_001BB1F8(arg0);
    } else {
        var_v0 = func_001BB1D8(arg0);
block_5:
        var_s0 = var_v0;
    }
    return (var_s0 != 0) ? var_s0 : -1;
}

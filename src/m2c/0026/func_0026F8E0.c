#include "common.h"

extern s32 D_004D08F4[];
extern s32 D_004D08F8[];
extern s32 D_004D08FC[];

s32 func_0026F8E0(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (var_a0 == -1) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_a0 = D_004D08F4[0];
    goto block_11;
block_4:
    if (var_a0 == -2) {
        goto block_6;
    }
    goto block_9;
block_6:
    var_a0 = D_004D08F8[0];
    goto block_11;
block_9:
    if (var_a0 != -5) {
        goto block_11;
    }
    var_a0 = D_004D08FC[0];
block_11:
    return var_a0;
}

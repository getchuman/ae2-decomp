#include "common.h"

s32 func_001BB2C0(s32, s32);
s32 func_001BB2F0(s32, s32);
extern s32 D_003E0664[];

s32 func_002FB180(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        goto block_5;
    }
    if (D_003E0664[0] != 1) {
        goto block_5;
    }
    if (func_001BB2F0(arg0, arg1) != 2) {
        goto block_6;
    }
    return -2;
block_5:
block_6:
    return func_001BB2C0(arg0, arg1);
}

#include "common.h"

void func_00382D60(s32, s32, s32);
s32 func_00382ED0(s32, s32, s32, s32);

void func_00382F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_00382ED0(arg0, arg1, arg2, arg3) != 0) {
        goto block_2;
    }
    func_00382D60(arg0, 0, -1);
block_2:
    return;
}

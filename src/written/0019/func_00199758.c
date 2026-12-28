#include "common.h"
#include "float_minmax.h"

extern s32 D_0053C0A0[];

void func_00199758(s32 arg0) {
    D_0053C0A0[int_clamp(arg0, 0, 2)] = 5;
}

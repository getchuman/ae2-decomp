#include "common.h"

s32 func_001B71E0(s128);
extern s32 D_00548698[];

void func_001B8998(s128 arg0) {
    D_00548698[0] = func_001B71E0(arg0) >> 1;
}

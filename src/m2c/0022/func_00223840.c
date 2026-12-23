#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005561F0[];

void func_00223840(s32 arg0, s32 arg1) {
    *(s32 *)((void *)D_005561F0 + (arg0 << 8)) = arg1;
}

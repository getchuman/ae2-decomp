#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00614280[];

void func_00378A88(s32 arg0, s32 arg1) {
    *(s32 *)((void *)D_00614280 + (arg0 * 4)) = arg1;
}

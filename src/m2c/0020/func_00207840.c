#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053661C;

void func_00207840(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x32C) = (s32) D_0053661C;
    D_0053661C = arg0;
}

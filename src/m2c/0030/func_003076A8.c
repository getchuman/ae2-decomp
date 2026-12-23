#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D7930[];

s128 func_003076A8(s32 arg0, s32 arg1) {
    return *(s128 *)((void *)D_004D7930 + (arg1 << 5));
}

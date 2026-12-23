#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B2330[];

s128 func_00142B98(s32 arg0) {
    return *(s128 *)((void *)D_003B2330 + (arg0 * 0x10));
}

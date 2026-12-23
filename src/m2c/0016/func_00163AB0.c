#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B3220[];

s128 func_00163AB0(s32 arg0, s32 arg1) {
    return *(s128 *)((void *)D_003B3220 + (arg1 * 0x10));
}

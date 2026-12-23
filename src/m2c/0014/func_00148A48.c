#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B2BE0[];

s128 func_00148A48(s32 arg0) {
    return *(s128 *)((void *)D_003B2BE0 + (arg0 * 0x10));
}

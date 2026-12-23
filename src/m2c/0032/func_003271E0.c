#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB560[];

s128 func_003271E0(s32 arg0) {
    return *(s128 *)((void *)D_004DB560 + (arg0 * 0x3C0));
}

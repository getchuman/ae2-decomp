#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D77D0[];

s128 func_00308488(s32 arg0) {
    return *(s128 *)((void *)D_004D77D0 + (arg0 << 5));
}

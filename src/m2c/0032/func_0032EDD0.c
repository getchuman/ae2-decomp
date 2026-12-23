#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DD900[];

s128 func_0032EDD0(s32 arg0) {
    return *(s128 *)((void *)D_004DD900 + (arg0 << 5));
}

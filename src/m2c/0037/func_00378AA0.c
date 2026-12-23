#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00614280[];

s32 func_00378AA0(s32 arg0) {
    return *(s32 *)((void *)D_00614280 + (arg0 * 4));
}

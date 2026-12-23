#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601494[];

s32 func_0035DED8(s32 arg0) {
    return *(s32 *)((void *)D_00601494 + (arg0 * 0xF0)) != 0;
}

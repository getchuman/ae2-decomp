#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FC8[];

s64 texture_tex1(s32 arg0) {
    return *(s128 *)((void *)D_005E7FC8 + (arg0 * 0x90));
}

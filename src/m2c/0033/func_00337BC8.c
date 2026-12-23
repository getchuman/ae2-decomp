#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE470[];

s128 func_00337BC8(s32 arg0) {
    return *(s128 *)((void *)D_004DE470 + (arg0 * 0x10));
}

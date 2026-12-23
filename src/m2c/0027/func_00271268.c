#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D0990[];

s128 func_00271268(s32 arg0) {
    return *(s128 *)((void *)D_004D0990 + (arg0 * 0x10));
}

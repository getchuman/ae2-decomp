#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B2E90[];

s128 func_00160B80(s32 arg0) {
    return *(s128 *)((void *)D_003B2E90 + (arg0 * 0x10));
}

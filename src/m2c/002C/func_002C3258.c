#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4220[];

s32 func_002C3258(s32 arg0) {
    return (s32) ((void *)D_004D4220 + (arg0 * 0x10E0));
}

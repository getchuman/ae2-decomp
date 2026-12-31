#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FD0[];

void texture_set_clamp(s32 arg0, s32 arg1) {
    *(s64 *)((void *)D_005E7FD0 + (arg0 * 0x90)) = (s64) arg1;
}

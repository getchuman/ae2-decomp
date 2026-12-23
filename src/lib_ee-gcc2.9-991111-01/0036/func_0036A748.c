#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004E0D90[];

s32 func_0036A748(s32 arg0) {
    if ((u32) arg0 < 0xAU) {
        return *(s32 *)((arg0 * 4) + (void *)D_004E0D90);
    }
    return 0;
}

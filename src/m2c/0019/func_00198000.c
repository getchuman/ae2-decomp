#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C050[];

s32 func_00198000(void) {
    s32 r = 0;
    if (M2C_FIELD((void *)D_0053C050, s32 *, 0) != 0) {
        r = 1;
        if (M2C_FIELD((void *)D_0053C050, s32 *, 4) != 0xFF) r = 3;
    }
    if (M2C_FIELD((void *)D_0053C050, s32 *, 0xC) != 0) r |= 4;
    if (M2C_FIELD((void *)D_0053C050, s32 *, 0x14) != 0) r |= 8;
    return r;
}

#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D6740[];
extern void *D_00535A80;

s128 func_002EFAB8(void) {
    return *(s128 *)((void *)D_004D6740 + (M2C_FIELD(((M2C_FIELD(D_00535A80, s32 *, 0xBC) * 4) + D_00535A80), s32 *, 0xA4) * 0x10));
}

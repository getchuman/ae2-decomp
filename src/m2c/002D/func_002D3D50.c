#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D5FD0[];
extern M2C_UNK D_004D6070[];

s128 func_002D3D50(s32 arg0) {
    return M2C_FIELD(((void *)D_004D5FD0 + (*(s32 *)((void *)D_004D6070 + (arg0 * 0xC)) * 0x10)), s128 *, 0);
}

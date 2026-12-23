#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AA0[];

s32 func_00278150(s32 arg0) {
    return M2C_FIELD(*(s32 *)((void *)D_005D6AA0 + (arg0 * 4)), s32 *, 0x14);
}

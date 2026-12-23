#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0060149C[];

s32 func_0035DCF0(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 << 5) + *(s32 *)((void *)D_0060149C + (arg0 * 0xF0))), s32 *, 0x20);
}

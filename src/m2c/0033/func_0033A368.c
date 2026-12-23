#include "common.h"
#include "m2c_macros.h"

void func_0033A368(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) | 0x200);
    if (!(M2C_FIELD(arg1, s32 *, 0x2C8) & 0x200)) {
        M2C_FIELD(arg1, s32 *, 0x2D0) = 0;
    }
}

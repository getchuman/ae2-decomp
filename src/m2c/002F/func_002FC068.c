#include "common.h"
#include "m2c_macros.h"

s32 func_002FB180(s32, s32, s32);

void func_002FC068(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = func_002FB180(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0);
}

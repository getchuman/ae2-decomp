#include "common.h"
#include "m2c_macros.h"

s32 func_00195048(s128);

s32 func_00194810(s128 arg0) {
    if (M2C_FIELD(func_00195048(arg0), s32 *, 0xC) & 2) return 0;
    return 1;
}

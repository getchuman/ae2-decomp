#include "common.h"
#include "m2c_macros.h"

s32 func_001880E0(s32);

s128 func_00188160(s32 arg0, s32 arg1) {
    return M2C_FIELD((func_001880E0(arg0) + (arg1 << 5)), s128 *, 0x20);
}

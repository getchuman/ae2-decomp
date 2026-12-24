#include "common.h"
#include "m2c_macros.h"

s32 func_001927B0(s128, s32);
s32 func_00192CF8(s128, s128);

s32 func_00192D80(s128 arg0, s128 arg1) {
    volatile s128 v;
    s32 p = func_001927B0(arg0, 1);

    if (p == 0) {
        v = arg0;
    }
    return M2C_FIELD(p, s32 *, 0x5C) + M2C_FIELD(func_00192CF8(arg0, arg1), s32 *, 0x50);
}

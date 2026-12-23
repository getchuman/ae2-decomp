#include "common.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
s128 func_0017F620(s128, f32);

s128 func_001489F0(s32 arg0) {
    return func_0017F620(func_001383B8(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, f32 *, 0xB4));
}

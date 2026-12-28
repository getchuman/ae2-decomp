#include "common.h"
#include "m2c_macros.h"

s32 func_002A6800(s32);

void func_0033C248(s32 arg0, s32 unused) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x2F4) - 0x11) < 2U) {
        func_002A6800(0);
    }
}

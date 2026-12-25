#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0013DF20(s32, s128, s32);
s32 func_001429D0(s128);
s128 func_00142B98(s32);
s128 func_0017C778(void);
s32 func_002C3218();

void func_00144280(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4BC) == 0 && func_002C3218() == 0x28) {
        s32 n = func_001429D0(func_0017C778()) + random_below(8);

        if (n >= 8) {
            n -= 8;
        }
        func_0013DF20(arg0 + 0x588, func_00142B98(n & ~1), 1);
        M2C_FIELD(arg0, s32 *, 0x4BC) = 0x1F4;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4BC) > 0) {
        M2C_FIELD(arg0, s32 *, 0x4BC)--;
    }
}

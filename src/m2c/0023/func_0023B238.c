#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);

void func_0023B238(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) >= 0xB) {
        func_001B79C0(arg1);
    }
}

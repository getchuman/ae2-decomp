#include "common.h"
#include "m2c_macros.h"

void func_00138128(s32);
s32 func_0013C7F8(s32, s128);

void func_0013C5B0(s32 arg0, s128 arg1) {
    void *temp_v0;

    temp_v0 = func_0013C7F8(arg0, arg1);
    if (M2C_FIELD(temp_v0, s32 *, 0x210) != 1) {
        func_00138128((s32) (temp_v0 + 0x150));
    }
}

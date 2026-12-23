#include "common.h"
#include "m2c_macros.h"

void func_00138370(s32, s32);
s32 func_0013C7F8(s32, s128);

void func_0013C630(s32 arg0, s128 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_0013C7F8(arg0, arg1);
    if (M2C_FIELD(temp_v0, s32 *, 0x26C) != 0) {
        func_00138370((s32) (temp_v0 + 0x150), arg2);
    }
}

#include "common.h"
#include "m2c_macros.h"

void func_00137F38(s32, s32, s128, s32);
s32 func_0013C7F8(s32, s128);

void func_0013C3C8(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_0013C7F8(arg0, arg1);
    if (M2C_FIELD(temp_v0, s32 *, 0x210) != 1) {
        func_00137F38((s32) (temp_v0 + 0x150), (s32) (temp_v0 + 0x10), arg2, arg3);
    }
}

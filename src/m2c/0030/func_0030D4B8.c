#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);
void func_0033C1B8(s32, s32);
void func_00345B60(s32);

s128 func_0030D4B8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x500);
    if (temp_v0 != 0) {
        func_00280FD8(temp_v0);
        M2C_FIELD(arg1, s32 *, 0x500) = 0;
    }
    func_0033C1B8(arg0, arg1);
    if (M2C_FIELD(arg1, f32 *, 0x4C4) != 0.0f) {
        func_00345B60(M2C_FIELD(arg1, s32 *, 0x4D8));
    }
    return 0;
}

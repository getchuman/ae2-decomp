#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

f32 func_00138548(s32, s128);
void func_00139740(s32, s128);
s32 func_001397C8(s32, s128, f32);

void func_00156D88(s32 arg0, s128 arg1) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (float_abs(func_00138548(temp_s0, arg1)) < 0.1745329f) {
        func_00139740(temp_s0, arg1);
        return;
    }
    func_001397C8(temp_s0, arg1, 8.0f);
}

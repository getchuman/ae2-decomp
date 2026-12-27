#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001E2740(s32, s128, s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FF0C8(s32, s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);

void func_001226E8(s32 arg0, s32 arg1) {
    s128 temp_a1;
    s128 temp_s0_2;
    s32 temp_s0;
    s32 owner;
    f32 distance;

    owner = func_001FEE50(arg0);
    temp_a1 = M2C_FIELD(func_001FEE58(arg0), s128 *, 0);
    if (vec_is_nonzero(temp_a1) != 0) {
        func_001E2740(arg1, temp_a1, 2);
    } else {
        temp_s0 = func_001FE678(owner);
        distance = 100.0f;
        temp_s0_2 = func_00207D60(temp_s0);
        func_001E2740(arg1, vec_add(temp_s0_2, vec_scale(func_00207D78(temp_s0), distance)), 2);
    }
    func_001FF0C8(arg0, arg1);
}

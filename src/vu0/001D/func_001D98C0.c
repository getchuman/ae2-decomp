#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_002BE110(s32);

s32 func_001D98C0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = M2C_FIELD(arg1, s32 *, 0x194);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x198) + 1;
    M2C_FIELD(arg1, s32 *, 0x198) = temp_v1;
    if (temp_v1 < (temp_a0 - 1)) {
        M2C_FIELD(arg1, s128 *, 0x140) = vec_lerp(M2C_FIELD(arg1, s128 *, 0x160), M2C_FIELD(arg1, s128 *, 0x170), (f32) temp_v1 / (f32) temp_a0);
        M2C_FIELD(arg1, s128 *, 0x150) = quat_mul(M2C_FIELD(arg1, s128 *, 0x150), M2C_FIELD(arg1, s128 *, 0x180));
        return 0;
    }
    func_002BE110(0);
    return 1;
}

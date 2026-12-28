#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C9178(s32, f32);

void func_0033A120(s32 arg0, s32 arg1, s128 arg2, s128 arg3, s128 arg4) {
    VecUnion offset;
    f32 temp_f12;
    mat_identity((void *)0x70003210);
    temp_f12 = M2C_MEMBER(arg1, f32 *, 0xB8) + (low_float(prot3w(M2C_MEMBER(arg1, s128 *, 0x10))) - M2C_MEMBER(arg1, f32 *, 0x70));
    if (temp_f12 != 0.0f) {
        func_001C9178(0x70003210, temp_f12);
    }
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = vec_add_xyz(arg2, arg4);
    offset.v = vec_scale(arg3, -1.0f);
    offset.f[3] = 1.0f;
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = mat_apply((void *)0x70003210, offset.v);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).f[3] = 1.0f;
    mat_copy((void *)(arg1 + 0xF0), (void *)0x70003210);
}

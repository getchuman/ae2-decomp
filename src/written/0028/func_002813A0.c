#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_004D0E60[];

s32 func_002813A0(s32 arg0, s128 arg1, f32 fparg0) {
    s128 side;
    s128 forward;
    s8 index;

    if (arg0 == 0 || M2C_FIELD(arg0, s8 *, 0x54) == 0) {
        return arg0;
    }
    if (vec_is_nonzero(arg1) != 0) {
        if (vec_x(vec_dot(vec_axis_y(), arg1)) == 1.0f) {
            mat_copy((void *)0x70003210, (void *)0x70003000);
        } else {
            side = vec_normalize(vec_cross(vec_axis_y(), arg1));
            forward = vec_normalize(vec_cross(arg1, side));
            M2C_MEMBER((void *)0x70003000, s128 *, 0x210) = side;
            M2C_MEMBER((void *)0x70003000, VecUnion *, 0x220).v = arg1;
            M2C_MEMBER((void *)0x70003000, VecUnion *, 0x230).v = forward;
            M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_unit_w();
        }
        index = M2C_FIELD(arg0, s8 *, 0x56);
        mat_mul((void *)(arg0 + 0x60), (void *)0x70003210, (void *)D_004D0E60 + index * 64);
        M2C_FIELD(arg0, u8 *, 0x59) = 1;
    }
    if (fparg0 != 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xE0) = fparg0 * M2C_FIELD(arg0, f32 *, 0xE4);
    }
    return arg0;
}

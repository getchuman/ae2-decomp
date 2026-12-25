#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001D8480(s32 arg0, s128 arg1, s128 arg2) {
    s128 dir;
    f32 angle;

    M2C_FIELD(arg0, s128 *, 0) = arg1;
    if (vec_is_nonzero(arg2)) {
        dir = vec_normalize_xz(arg2);
    } else {
        dir = vec_random_xz();
    }
    M2C_FIELD(arg0, s128 *, 0x20) = dir;
    M2C_FIELD(arg0, s128 *, 0x20) = vec_scale(M2C_FIELD(arg0, s128 *, 0x20), 1.8f);
    M2C_FIELD(arg0, s128 *, 0x20) = vec_add(M2C_FIELD(arg0, s128 *, 0x20), vec_only_y(1.3f));
    M2C_FIELD(arg0, s128 *, 0x10) = vec_unit_w();
    {
        s128 axis = vec_random();

        angle = 0.3f;
        angle += random_unit() * 0.20000002f;
        M2C_FIELD(arg0, s128 *, 0x30) = quat_axis_angle(axis, angle);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0x19;
}

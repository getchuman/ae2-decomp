#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0030EC98(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s128 *, 0x1E0) = vec_scale(vec_with_y(vec_random(), 0.0f), M2C_FIELD(arg0, f32 *, 0x414));
        M2C_FIELD(arg0, f32 *, 0x414) += (0.69999993f - M2C_FIELD(arg0, f32 *, 0x414)) * 0.050000012f;
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x414) > 0.001f) {
        M2C_FIELD(arg0, f32 *, 0x414) *= 0.95f;
        M2C_FIELD(arg0, s128 *, 0x1E0) = vec_scale(vec_with_y(vec_random(), 0.0f), M2C_FIELD(arg0, f32 *, 0x414));
        return;
    }
    M2C_FIELD(arg0, s128 *, 0x1E0) = vec_unit_w();

}

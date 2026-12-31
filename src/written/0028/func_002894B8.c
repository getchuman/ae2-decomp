#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_001C9550(s32, s128);

s128 func_002894B8(s128 arg0, s128 arg1, s128 arg2, f32 fparg0, f32 fparg1) {
    f32 weight;
    f32 progress;
    VecUnion at;

    fparg1 = float_clamp(fparg1, 0.0f, 1.0f);
    progress = fparg1; /* matching device: the game has the value in two registers */
    func_001C9550(0x700032D0, arg1);
    at.v = vec_set(-func_001A2C40(2.0f * (progress * 3.1415926f) - 1.5707963f) * 7.9999996f,
                   func_001A2C40(progress * 3.1415926f - 1.5707963f) * 5.9999996f,
                   (fparg0 - 9.9999991f) * func_001A2C40(progress * 3.1415926f - 1.5707963f), 0.0f);
    at.v = vec_add_xyz(arg0, mat_apply((void *) 0x700032D0, at.v));
    if (progress <= 0.5f) {
        weight = 2.0f * progress;
    } else {
        weight = 1.0f - 2.0f * (progress - 0.5f);
    }
    return vec_add_xyz(vec_scale_xyz(arg2, weight), vec_scale_xyz(at.v, 1.0f - weight));
}

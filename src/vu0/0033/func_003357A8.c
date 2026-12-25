#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001C9B50(void *, s128, s128, s128);
f32 func_001A2C40(f32);

s32 func_003357A8(s128 *arg0, s128 arg1) {
    f32 d = float_abs(vec_x(vec_dot(arg1, vec_axis_y())));
    s128 v;

    if (d < func_001A2C40(0.08726645f)) {
        func_001C9B50(arg0, vec_normalize(vec_cross(arg1, vec_axis_y())), arg1, vec_axis_y());
        return 0;
    }
    mat_identity(arg0);
    return 1;
}

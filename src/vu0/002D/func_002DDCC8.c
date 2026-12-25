#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002DE898(s128, s128, s32, s32, f32, f32);
s32 func_002DED88(s128, s128, s128, s32, s32, f32, f32);

s32 func_002DDCC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 step, reach, up, floor;
    s128 top, bottom;
    s32 hit, yes;

    if (M2C_FIELD(arg2, s32 *, 0xB4) & 0x04000000) {
        step = M2C_FIELD(arg2, f32 *, 0xAC) * 0.5f;
    } else {
        step = M2C_FIELD(M2C_FIELD(arg2, s32 *, 0x80), f32 *, 0x88);
    }
    if (arg0 == M2C_FIELD(arg2, s32 *, 0xDC) - 1) {
        up = 0.0f;
        reach = M2C_FIELD(arg1, f32 *, 0xAC) + step;
    } else {
        reach = M2C_FIELD(arg1, f32 *, 0xAC) + step * 0.5f;
        up = (f32) ((M2C_FIELD(arg2, s32 *, 0xDC) - arg0) * 2 - 2) * step - step * 0.5f;
    }
    top = vec_set(M2C_FIELD(arg2, f32 *, 0x1A0), M2C_FIELD(arg2, f32 *, 0x1A4) + up, M2C_FIELD(arg2, f32 *, 0x1A8), 1.0f);
    bottom = vec_set(M2C_FIELD(arg2, f32 *, 0x1B0), M2C_FIELD(arg2, f32 *, 0x1B4) + up, M2C_FIELD(arg2, f32 *, 0x1B8), 1.0f);
    floor = M2C_FIELD(arg2, f32 *, 0xB0) - 0.99999995f;
    if (floor < low_float(prot3w(top))) {
        return 0;
    }
    if (floor < low_float(prot3w(bottom))) {
        return 0;
    }
    hit = func_002DE898(M2C_FIELD(arg1, s128 *, 0x1B0), top, arg3, arg4, reach, 1.0f) != 0;
    yes = 1;
    if (M2C_FIELD(arg1, f32 *, 0x1E0) != 0.0f) {
        if (func_002DED88(bottom, M2C_FIELD(arg1, s128 *, 0x1A0), M2C_FIELD(arg1, s128 *, 0x1B0), arg3, arg4, reach, 1.0f) != 0) {
            hit = yes;
        }
    }
    if (M2C_FIELD(arg2, f32 *, 0x1E0) == 0.0f) {
        if (func_002DED88(M2C_FIELD(arg1, s128 *, 0x1B0), top, bottom, arg4, arg3, reach, 1.0f) != 0) {
            hit = yes;
        }
    }
    if (hit != 0) {
        M2C_FIELD(arg3, f32 *, 4) = low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x1A0)));
    }
    return hit;
}

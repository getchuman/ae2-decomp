#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_002DE898(s128, s128, s32, s32, f32, f32);
s32 func_002DED88(s128, s128, s128, s32, s32, f32, f32);

s32 func_002DDF08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s128 arg4, s128 arg5, f32 arg6) {
    s32 hit = func_002DE898(M2C_FIELD(arg0, s128 *, 0x1B0), arg4, arg2, arg3, arg6, 0.00001f) != 0;
    s32 yes = 1;

    if (M2C_FIELD(arg0, f32 *, 0x1E0) != 0.0f) {
        if (func_002DED88(arg5, M2C_FIELD(arg0, s128 *, 0x1A0), M2C_FIELD(arg0, s128 *, 0x1B0), arg2, arg3, arg6, 0.00001f) != 0) {
            hit = yes;
        }
    }
    if (M2C_FIELD(arg1, f32 *, 0x1E0) == 0.0f) {
        if (func_002DED88(M2C_FIELD(arg0, s128 *, 0x1B0), arg4, arg5, arg3, arg2, arg6, 0.00001f) != 0) {
            hit = yes;
        }
    }
    if (hit) {
        M2C_FIELD(arg2, f32 *, 4) = low_float(prot3w(M2C_FIELD(arg0, s128 *, 0x1A0)));
    }
    return hit;
}

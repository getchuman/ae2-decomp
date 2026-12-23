#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0032CD48(s32);

s128 func_0032CCD8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    VecUnion sp0;                                       /* compiler-managed */

    sp0.v = func_0032CD48(arg3);
    if (arg1 != 0) {
        sp0.f[0] = sp0.f[0] + M2C_FIELD(arg0, f32 *, 0x260);
    }
    if (arg2 != 0) {
        sp0.f[2] += M2C_FIELD(arg0, f32 *, 0x268);
    }
    return sp0.v;
}

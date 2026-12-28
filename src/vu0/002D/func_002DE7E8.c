#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

void func_002DE7E8(s32 arg0, s128 arg1, f32 arg2) {
    VecUnion v;

    v.v = arg1;

    M2C_FIELD(arg0, s128 *, 0x180) = vec_normalize(vec_add(v.v, M2C_FIELD(arg0, s128 *, 0x180)));
    M2C_FIELD(arg0, f32 *, 0x98) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
}

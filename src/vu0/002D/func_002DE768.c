#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002DE768(s32 arg0, s128 arg1, f32 fparg0) {
    VecUnion v;
    v.v = arg1;
    v.v = vec_scale(v.v, 5.0f);
    M2C_FIELD(arg0, s128 *, 0x180) = vec_normalize(vec_add(v.v, M2C_FIELD(arg0, s128 *, 0x180)));
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.01f;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
}

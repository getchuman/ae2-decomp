#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern M2C_UNK D_004DE1F0[];

s32 func_00335E08(s32 arg0) {
    s32 p;

    p = (s32) D_004DE1F0 + (arg0 << 6);
    M2C_FIELD(p, f32 *, 0x38) *= M2C_FIELD(p, f32 *, 0x34);
    M2C_FIELD(p, s128 *, 0x20) = vec_lerp(M2C_FIELD(p, s128 *, 0), M2C_FIELD(p, s128 *, 0x10), M2C_FIELD(p, f32 *, 0x38));
    return M2C_FIELD(p, f32 *, 0x38) <= 0.001f;
}

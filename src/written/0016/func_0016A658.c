#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017CAC8(s128, f32);
s128 func_0017CB18(s128, f32);

s128 func_0016A658(s32 arg0, s32 idx) {
    /* Matching device: retain the index in s1 for the two result arrays. */
    register s32 index __asm__("$17") = idx;
    f32 a = random_unit() * M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x24) * 0.5f;
    f32 b = random_unit() * M2C_FIELD(arg0, f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x24) * 0.5f;
    f32 radius = random_unit() * M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x28) * 0.5f;
    s128 dir = vec_with_z((s128) 0, 1.0f);
    s128 point;

    dir = func_0017CAC8(dir, a * 3.1415926f * 0.0055555553f);
    dir = func_0017CB18(dir, b * 3.1415926f * 0.0055555553f);
    point = vec_add(M2C_FIELD(arg0, s128 *, 0), vec_scale(dir, radius));
    M2C_FIELD(index * 0x10 + arg0, s128 *, 0x50) = point;
    M2C_FIELD(index * 4 + arg0, f32 *, 0xF0) = radius * 0.008f;
    return point;
}

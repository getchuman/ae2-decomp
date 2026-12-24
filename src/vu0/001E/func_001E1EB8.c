#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001E1EB8(s32 arg0, s128 arg1) {
    s32 i, n;
    f32 sum = 0.0f;
    if (arg0 == 0) return 0.0f;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x100); i++) {
        f32 d = low_float(vec_distance_xz(arg1, ((struct { s128 p; f32 r; u8 z[0xC]; } *) arg0)[i].p));
        f32 r = ((struct { s128 p; f32 r; u8 z[0xC]; } *) arg0)[i].r;
        if (d < r) return 0.0f;
        sum += d - r;
    }
    return sum;
}

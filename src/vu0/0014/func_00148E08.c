#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_003B2C20[][3];
s128 func_001383B8(s32);
s128 func_00148A48(s32);

s32 func_00148E08(s32 arg0) {
    s32 k = 0;
    f32 best = 100000.0f;
    s32 p = M2C_FIELD(arg0, s32 *, 0);
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 d = vec_x(vec_distance(func_001383B8(p), func_00148A48(i)));
        if (d < best) {
            best = d;
            k = i;
        }
    }
    return D_003B2C20[k][random_below(3)];
}

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
s32 func_001F3598(s32) __attribute__((pure));
s32 func_00201CA0(s32);
s128 func_00201CE8(s32);
s32 func_00202078(s32, s32);
s32 func_00202090(s32);
s32 func_002021D0(s32, s128, f32);
s32 player_first(void);
extern f32 D_0053516C[];

s32 region_next_to_player(s32 arg0, s32 arg1) {
    s128 pos = M2C_FIELD(player_first(), s128 *, 0x10);
    f32 best;
    s32 p;
    s32 r;
    if (func_002021D0(arg1, pos, 0.0f)) {
        return 0;
    }
    if (func_001F3598(arg0) == arg1) {
        return 0;
    }
    best = D_0053516C[0];
    r = 0;
    for (p = func_00201CA0(arg1); p != 0; p = func_00202090(p)) {
        s32 n = func_00202078(p, 0);
        f32 d;
        if (func_002021D0(n, pos, 0.0f)) {
            return p;
        }
        d = low_float(vec_distance_xz(pos, func_00201CE8(n)));
        if (d < best) {
            best = d;
            r = p;
        }
    }

    return r;
}

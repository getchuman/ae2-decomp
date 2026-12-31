#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 distance_flat(s128, s128);
s128 player_place(void);
s32 player_first(void);
s32 player_state(void);

s128 func_0017F620(s128 point, f32 scale) {
    f32 distance;
    f32 factor;
    s128 axis;
    s128 origin;
    s32 mode;
    s32 three;

    mode = player_state();
    origin = player_place();
    axis = M2C_FIELD(player_first(), s128 *, 0x20);
    distance = distance_flat(point, origin);
    factor = 0.7f;
    distance = distance * 0.01f;
    three = 3;
    if (mode == 2) {
        return vec_add(vec_scale(axis, scale * factor * distance), origin);
    }
    if (mode == three) {
        factor = 1.3f;
        return vec_add(vec_scale(axis, scale * factor * distance), origin);
    }
    return origin;
}

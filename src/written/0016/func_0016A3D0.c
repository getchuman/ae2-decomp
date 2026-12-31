#include "common.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s128 centre;
    u8 unk10[0x10];
    f32 speed;
    u8 unk24[0x1C];
    s128 inner;
    s128 points[10];
    f32 scales[10];
} Orbit;

s128 func_0016A658(s32, s32);
s128 func_0017C378(s128, s128);
f32 func_0017C480(s128, s128);
s128 func_0017CB18(s128, f32);
s32 func_001DA910(s32, s32);

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

/* Ten points that move towards an inner point and turn around it, which itself turns around a centre.
   A point that is too near is placed again. */
s128 func_0016A3D0(s32 arg0) {
    Orbit *orbit = (Orbit *) func_001DA910(arg0, 0);
    f32 radius = 20.0f;
    f32 angle;
    s128 pos;
    s128 v; /* the point, its step and its offset, one after the other */
    s32 i;

    for (i = 0; i < 10; i++) {
        v = orbit->points[i];
        pos = v;
        if (func_0017C480(v, orbit->inner) <= radius) {
            pos = func_0016A658((s32) orbit, i);
        }
        v = vec_scale(func_0017C378(pos, orbit->inner), orbit->speed);
        pos = vec_add(pos, v);
        angle = random_unit() * 3.5f + 0.5f;
        v = vec_sub(pos, orbit->inner);
        pos = vec_add(func_0017CB18(v, to_radians(angle)), orbit->inner);
        orbit->points[i] = pos;
        orbit->scales[i] *= 0.98999995f;
    }
    angle = 6.0f;
    orbit->inner = vec_add(func_0017CB18(vec_sub(orbit->inner, orbit->centre), to_radians(-angle)), orbit->centre);
    return 0;
}

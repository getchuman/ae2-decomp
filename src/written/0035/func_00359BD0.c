#include "mmi.h"

typedef struct {
    f32 time;
    u8 r, g, b, a;
} Key;

typedef struct {
    u16 type, index;
    u8 pad[8];
    f32 time;
} Effect;

extern Key *D_004DFCA0[];

s128 func_00359BD0(Effect *effect) {
    Key *lo, *hi, *p;
    f32 time, t, u;
    f32 r, g, b, a;

    if (effect->type != 3) return vec_words(0, 255, 0, 0);
    /* The curve must have a key at or before the current time. */
    lo = NULL;
    hi = NULL;
    time = effect->time;
    for (p = D_004DFCA0[effect->index]; p->time >= 0.0f; p++) {
        if (p->time <= time) {
            lo = p;
        } else if (p->time > time) {
            hi = p;
            break;
        }
    }
    if (!hi) hi = lo;
    t = 0.0f;
    if (hi != lo) t = (hi->time - time) / (hi->time - lo->time);
    u = 1.0f - t;
    r = lo->r * t + hi->r * u;
    g = lo->g * t + hi->g * u;
    b = lo->b * t + hi->b * u;
    a = lo->a * t + hi->a * u;
    return vec_words((u32)r | ((u32)g << 8) | ((u32)b << 16), (u32)a, 0, 0);
}

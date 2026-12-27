#include "common.h"

typedef struct {
    s128 data[8];
    s128 endpoint;
    s128 extra;
    s32 field;
    f32 t;
    s32 flags;
    s32 pad;
} Curve;

extern const f32 D_0052DBBC;
extern s128 func_001AE7D8(Curve *);

void func_001AEA88(Curve *curve) {
    Curve saved = *curve;
    s128 samples[11];
    s32 i;
    s128 sample;
    /* Match the saved register GCC used for the curve increment. */
    register f32 step __asm__("$f22") = D_0052DBBC;

    curve->t = 0.0f;
    curve->flags = 0;
    samples[0] = func_001AE7D8(curve);
    for (i = 1; i <= 10; i++) {
        curve->flags = 0;
        curve->t += step;
        if (curve->t >= 1.0f) {
            curve->t = 1.0f;
        } else if (curve->t < 0.0f) {
            curve->t = 0.0f;
        }
        sample = (curve->flags & 1) ? curve->endpoint : func_001AE7D8(curve);
        samples[i] = sample;
    }
    *curve = saved;
}

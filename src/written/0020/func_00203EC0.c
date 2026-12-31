#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* One step of a packet: two values and the number of a register. The names are guesses. */
typedef struct {
    union {
        s32 w;
        f32 f;
    } a;
    f32 b;
    s64 reg;
} Step;

f32 func_001A2D50(f32);

Step *func_00203EC0(Step *step, s128 v, s32 color, f32 height) {
    f32 scale = 2.0f / vec_x(vec_length(v));
    f32 x = float_abs(low_float(v));
    f32 y = low_float(prot3w(v));
    f32 angle = 1.0f;

    if (x < 0.0001f) {
        if (y < 0.0f) {
            angle = 0.0f;
        }
    } else {
        angle = func_001A2D50(y / x) * 0.3183099f + 0.5f;
    }
    step->a.w = color;
    step->b = 1.0f / scale;
    step->reg = 1;
    step++;
    step->a.f = angle / scale;
    step->b = (scale * 0.125f + height) / scale;
    step->reg = 2;
    step++;
    return step;
}

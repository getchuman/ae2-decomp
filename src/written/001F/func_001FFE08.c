#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    s128 data[9];
    s128 tangent;
    s32 field;
    f32 t;
    s32 flags;
    s32 pad;
} Curve;

extern s128 func_001AE870(Curve *);

extern s32 func_001FFA10(void *, f32);

s32 func_001FFE08(u8 *path, f32 distance) {
    Curve *curve;
    f32 speed, length;
    /* Match the per-step constants computed inside the loop. */
    register f32 step __asm__("$f12");
    register f32 zero __asm__("$f3");
    s128 tangent;
    for (;;) {
        curve = (Curve *)(path + 0x20);
        tangent = (curve->flags & 2) ? curve->tangent : func_001AE870(curve);
        speed = vec_x(vec_length(tangent));
        step = 0.125f;
        length = speed * step;
        if (float_abs(distance) <= length) {
            break;
        }
        zero = 0.0f;
        if (distance < zero) {
            func_001FFA10(path, -0.125f);
            distance += length;
        } else {
            func_001FFA10(path, step);
            distance -= length;
        }
    }
    return func_001FFA10(path, distance / speed);
}

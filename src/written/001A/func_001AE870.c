#include "path_curve.h"

s128 func_001AE870(PathCurve *path) {
    f32 t = path->t;
    f32 square = t * t;
    /* Matching device: use f2 for the cubic term before packing the vector. */
    register f32 cube __asm__("$f2") = square * t;
    s128 powers = curve_powers(cube, square, t, 1.0f);
    s128 value = curve_apply(path, 1, powers);

    path->value[1] = value;
    path->flags |= 2;
    return value;
}

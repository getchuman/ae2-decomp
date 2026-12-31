#include "ground.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "vu0.h"

void func_001B9958(Matrix *, f32, f32);
void func_001C9C38(Matrix *, s32);

/* Draws a shadow on the ground below a place; the farther away the ground is, the smaller and weaker it gets. */
void func_001B9B30(s128 position, f32 radius, f32 range) {
    struct {
        s128 point, normal;
        Matrix basis;
    } hit;

    if (!(range <= 0.0f)) {
        if (func_001D3CE0(position, vec_add(position, vec_set(0.0f, -range, 0.0f, 0.0f)), (s32) &hit.point, (s32) &hit.normal, 1, 0) == 2) {
            s128 way = vec_sub(position, hit.point);
            f32 part, size, strength;

            hit.basis.row[0] = vec_with_x(0, 1.0f);
            hit.basis.row[1] = vec_with_w(hit.normal, 0.0f);
            func_001C9C38(&hit.basis, 0);
            part = low_float(prot3w(way)) / range;
            hit.basis.row[3] = vec_with_w(hit.point, 1.0f);
            strength = 1.0f - part;
            size = float_min(float_max(radius * strength, 0.0f), radius);
            strength = float_clamp(strength, 0.0f, 0.6f);
            if (!(size <= 0.0f)) {
                func_001B9958(&hit.basis, size, strength);
            }
        }
    }
}

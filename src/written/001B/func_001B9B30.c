#include "ground.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "vu0.h"

void func_001B9958(Matrix *, f32, f32);
void func_001C9C38(Matrix *, s32);

void func_001B9B30(s128 position, f32 radius, f32 range) {
    struct { s128 point, normal; Matrix basis; } sp;
    f32 ratio;
    f32 scale;
    f32 strength;
    f32 height;
    f32 size;
    Matrix *basis;
    s128 delta;
    /* Matching devices: retain the source in s0 and keep the two rows in
     * separate registers while packing the matrix. */
    register s128 normal __asm__("$6");
    register s128 axis __asm__("$2");
    register f32 unit __asm__("$3");
    register s128 high __asm__("$4");
    register s128 start __asm__("$16");

    height = range;
    size = radius;
    start = position;

    if (!(height <= 0.0f)) {
        __asm__("" : "+r"(start));
        if (func_001D3CE0(start, vec_add(start, vec_set(0.0f, -height, 0.0f, 0.0f)), (s32)&sp.point, (s32)&sp.normal, 1, 0) == 2) {
            delta = vec_sub(start, sp.point);
            strength = 1.0f;
            basis = &sp.basis;
            axis = (s128) 0;
            normal = sp.normal;
            __asm__("" : "+r"(normal) : "r"(axis));
            __asm__("" : "+r"(axis));
            unit = 1.0f;
            __asm__("" : "+r"(unit));
            high = pcpyud(axis, axis);
            axis = pcpyld(high, prot3w(pextlw(unit, axis)));
            __asm__("" : "+r"(axis));
            normal = vec_with_w(normal, 0.0f);
            sp.basis.row[0] = axis;
            sp.basis.row[1] = normal;
            func_001C9C38(basis, 0);
            delta = prot3w(delta);
            ratio = low_float(delta) / height;
            sp.basis.row[3] = vec_with_w(sp.point, 1.0f);
            strength = 1.0f - ratio;
            scale = float_min(float_max(size * strength, 0.0f), size);
            strength = float_clamp(strength, 0.0f, 0.6f);
            if (!(scale <= 0.0f)) {
                func_001B9958(basis, scale, strength);
            }
        }
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00201BD8(s32, s32, s32, s32, s32);
s128 func_00201CE8(s32);
s128 func_002023B8(s32, s128, s128, s32);

extern M2C_UNK D_00512760[];

s128 func_001C5C50(s32 object, s128 start, s128 end) {
    VecUnion extent, p0, p1, p2;
    VecUnion lower;
    VecUnion upper;
    s128 output;
    f32 t;
    f32 planeDot;
    f32 startDot;
    f32 *component;
    /* Matching device: keep the current component in f0 during the scan. */
    register f32 value __asm__("$f0");
    f32 largest;
    s128 normal;
    s128 point;
    s32 axis;
    s32 i;

    func_00201BD8(object, (s32) &lower, (s32) &upper, 0, 0);
    extent.v = vec_sub(upper.v, lower.v);
    axis = 0;
    i = 1;
    component = &extent.f[1];
    largest = extent.f[0];
    do {
        value = *component++;
        if (largest < value) {
            largest = value;
            axis = i;
        }
        i += 1;
    } while (i < 4);
    normal = M2C_FIELD(((void *)D_00512760 + (((axis + 2) & 3) * 0x10)), s128 *, 0);
    point = func_00201CE8(object);
    p0.v = vec_dot(normal, point);
    planeDot = p0.f[0];
    p1.v = vec_dot(normal, start);
    startDot = p1.f[0];
    p2.v = vec_dot(normal, end);
    t = (planeDot - startDot) / (p2.f[0] - startDot);
    return func_002023B8(object, point, vec_add(start, vec_scale(vec_sub(end, start), t)), (s32)&output);
}

#include "packed_copy.h"
#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    s32 unk0, unk4;
    f32 minDot;
    f32 range;
    s64 mask;
} Test;

s32 func_001D3CE0(s128, s128, VecUnion *, VecUnion *, s32, s64);

extern f32 D_00534588;

s32 func_001C61B8(Test *test, s128 start, s128 facing, s128 end) {
    s32 result = 0;
    VecUnion length, dot, normal;
    s128 delta;
    s128 mask = vec_axis_z();
    s128 forward = vec_normalize(vec_mul(facing, pcpyud(mask, mask)));
    facing = por_0b(forward);
    delta = vec_sub(end, start);
    if (D_00534588 < float_abs(low_float(prot3w(delta)))) {
        goto out;
    }
    mask = vec_axis_z();
    delta = vec_mul(delta, pcpyud(mask, mask));
    length.v = vec_length(delta);
    if (test->range < length.f[0]) goto out;
    normal.v = vec_scale(delta, 1.0f / length.f[0]);
    if (vec_is_nonzero(forward)) {
        dot.v = vec_dot(normal.v, facing);
        if (dot.f[0] < test->minDot) goto out;
    }
    result = func_001D3CE0(start, end, &normal, &normal, 1, test->mask) == 0;
out:
    return result;
}

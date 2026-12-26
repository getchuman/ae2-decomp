#include "mmi.h"
#include "vector_dot_load.h"

typedef struct {
    s32 unk0, unk4;
    f32 minDot;
    f32 range;
    s64 mask;
} Test;

s32 func_001D3CE0(s128, s128, VecUnion *, VecUnion *, s32, s64);

s32 func_001C6340(Test *test, s128 start, s128 facing, s128 end) {
    s32 result = 0;
    VecUnion length, dot, normal;
    s128 delta;
    delta = vec_sub(end, start);
    length.v = vec_length(delta);
    if (test->range < length.f[0]) goto out;
    normal.v = vec_scale(delta, 1.0f / length.f[0]);
    if (vec_is_nonzero(facing)) {
        dot.v = vec_dot_load(facing, &normal.v);
        if (dot.f[0] < test->minDot) goto out;
    }
    result = func_001D3CE0(start, end, &normal, &normal, 1, test->mask) == 0;
out:
    return result;
}

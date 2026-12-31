#include "mmi.h"
#include "vu0.h"

s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);

static inline s32 contact_flags(s128 point, s64 *contacts) {
    s32 count = map_find_hulls(point, 0.0f, 0x80, contacts, 32);
    s32 i;
    s32 state, flags = 0;

    for (i = 0; i < count; i++) {
        /* Read the whole 64-bit contact before extracting the low word. */
        state = func_001DB9E0((s32)((volatile s64 *)contacts)[i]);
        if (state & 2) return 0;
        flags |= state & 1;
    }
    return flags;
}

s32 func_001C6480(s128 point) {
    s128 target;
    s64 contacts[32];
    VecUnion length;
    s128 delta;
    f32 range;

    if (contact_flags(point, contacts)) return 0;
    range = boomerang_smell();
    if (range <= 0.0f) return 0;
    target = boomerang_smell_position();
    delta = vec_sub(target, point);
    length.v = vec_length(delta);
    if (range < length.f[0]) return 0;
    target = vec_add(target, vec_only_y(10.0f));
    return map_hit_line(point, target, &delta, &delta, 1, 0) == 0;
}

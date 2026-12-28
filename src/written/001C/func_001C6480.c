#include "mmi.h"
#include "vu0.h"

s32 func_001D3428(s128, s32, s64 *, s32, f32);
s32 func_001DB9E0(s32);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s128 func_0028A338(void);
f32 func_0028A348(void);

static inline s32 contact_flags(s128 point, s64 *contacts) {
    s32 count = func_001D3428(point, 0x80, contacts, 32, 0.0f);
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
    s64 contacts[32];
    VecUnion length;
    s128 delta;
    /* Matching device: keep the target in the register used for the ray end. */
    register s128 target __asm__("$5");
    f32 range;

    if (contact_flags(point, contacts)) return 0;
    range = func_0028A348();
    if (range <= 0.0f) return 0;
    target = func_0028A338();
    delta = vec_sub(target, point);
    length.v = vec_length(delta);
    if (range < length.f[0]) return 0;
    return func_001D3CE0(point, vec_add(target, vec_only_y(10.0f)), &delta, &delta, 1, 0) == 0;
}

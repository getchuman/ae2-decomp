#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001383A0(s32);
void func_00139740(s32, s128);
s128 func_0017CAC8(s128, f32);
s128 func_0017E868(s128, s128, u64);

/* Moves an object to a place at a given distance from a target, in the direction it stands in now. With the field at
   0x3E0 set, the way there is tested first, and the object may stop before the place; then the result is 1.
   The names are guesses. */
s32 func_001395F0(s32 object, s128 target, s32 kind, f32 length) {
    s128 place = M2C_FIELD(object, s128 *, 0x10);
    s32 stopped = 0;
    f32 distance = vec_x(vec_distance(place, target));
    s128 to = vec_add(target, func_0017CAC8(vec_sub(place, target), length / distance));
    s128 end;

    if (M2C_FIELD(object, s32 *, 0x3E0) != 0) {
        end = func_0017E868(place, to, (u32) func_001383A0(object));
        /* the flag is 0 already; the second 0 leaves no instruction, but it decides the registers of target and to. */
        stopped = 0;
        if (!vec_equal(end, to)) {
            stopped = 1;
        }
    } else {
        end = to;
    }
    if (kind != 0) {
        func_00139740(object, to);
    } else {
        func_00139740(object, target);
    }
    M2C_FIELD(object, s128 *, 0x10) = end;
    return stopped;
}

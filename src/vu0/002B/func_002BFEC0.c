#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    u8 pad0[0x8E0];
    s128 way;
    u8 pad8F0[0x4F0];
    s128 unkDE0;
    s32 unkDF0;
} Object;
void func_002BFE40(Object *);

s32 func_002BFEC0(Object *self) {
    s128 way = self->way;
    s128 other; /* never used; the test for a zero vector and this value are in the game all the same */

    if (vec_is_zero(way)) {
        other = vec_axis_z();
    }
    self->unkDE0 = way;
    self->unkDF0 = 0;
    func_002BFE40(self);
    return 0;
}

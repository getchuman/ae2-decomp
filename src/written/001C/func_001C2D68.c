#include "common.h"
#include "m2c_macros.h"
#include "packed_move.h"

#include "vu0.h"
void func_00208198(s32, s32);

void func_001C2D68(s32 arg0) {
    /* Matching device: pass a separate copy of the second row in a1. */
    register s128 copy __asm__("$5");
    s128 target;
    s128 sp[4];
    s128 axis;
    s128 side;
    s128 direction;

    target = vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0x70), ppacw_a0(ppacw_0b(0.1f))));
    direction = vec_lerp(M2C_FIELD(arg0, s128 *, 0x80), target, 0.1f);
    M2C_FIELD(arg0, s128 *, 0x80) = direction;
    axis = ppacw_0b(ppacw_0b(1.0f));
    sp[1] = direction;
    sp[0] = axis;
    packed_move(copy, direction);
    side = vec_cross(axis, copy);
    sp[2] = side;
    sp[2] = vec_normalize(side);
    sp[3] = vec_unit_w();
    func_00208198(M2C_FIELD(arg0, s32 *, 0x40), (s32) sp);
}

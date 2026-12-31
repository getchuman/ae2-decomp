#include "common.h"
#include "vu0.h"

void mat_turn_x(s32, f32);

s128 vec_turn_x(s128 arg0, f32 fparg0) {
    u8 sp[0x40];
    mat_turn_x((s32) sp, fparg0);
    return mat_apply(sp, arg0);
}

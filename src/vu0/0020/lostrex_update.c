#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s128 body_direction(s32);
s32 func_002087A8(s32);

void lostrex_update(s32 arg0, s32 arg1) {
    object_set_position(arg0, mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x40)), vec_unit_w()));
    object_set_direction(arg0, body_direction(M2C_FIELD(arg1, s32 *, 0x30)));
}

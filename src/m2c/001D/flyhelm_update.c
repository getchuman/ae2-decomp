#include "common.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s128 body_place(s32);
s128 body_direction(s32);

void flyhelm_update(s32 arg0, s32 arg1) {
    object_set_position(arg0, body_place(M2C_FIELD(arg1, s32 *, 4)));
    object_set_direction(arg0, body_direction(M2C_FIELD(arg1, s32 *, 4)));
}

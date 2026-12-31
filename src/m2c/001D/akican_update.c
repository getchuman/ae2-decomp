#include "common.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
s128 body_place(s32);

void akican_update(s32 arg0, s32 arg1) {
    object_set_position(arg0, body_place(M2C_FIELD(arg1, s32 *, 0x78)));
}

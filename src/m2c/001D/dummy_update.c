#include "common.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);

void dummy_update(s32 arg0, s32 arg1) {
    object_set_position(arg0, M2C_FIELD(arg1, s128 *, 0x30));
    object_set_direction(arg0, M2C_FIELD(arg1, s128 *, 0x40));
}

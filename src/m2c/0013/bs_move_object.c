#include "common.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);

void bs_move_object(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        return;
    }
    object_set_position(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x40));
    object_set_direction(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x50));
}

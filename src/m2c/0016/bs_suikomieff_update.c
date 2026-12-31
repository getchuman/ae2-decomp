#include "common.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s32 object_work(s32, s32);

s128 bs_suikomieff_update(s32 arg0) {
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    object_set_position(arg0, M2C_FIELD(temp_v0, s128 *, 0));
    object_set_direction(arg0, M2C_FIELD(temp_v0, s128 *, 0x10));
    return 0;
}

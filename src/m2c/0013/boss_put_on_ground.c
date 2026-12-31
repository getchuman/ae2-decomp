#include "common.h"
#include "m2c_macros.h"

s128 ground_below(s128);

void boss_put_on_ground(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x10) = ground_below(M2C_FIELD(arg0, s128 *, 0x10));
}

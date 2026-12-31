#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void boss_set_direction(s32, s128);

void boss_turn_to(s32 arg0, s128 arg1) {
    boss_set_direction(arg0, vec_sub(arg1, M2C_FIELD(arg0, s128 *, 0x10)));
}

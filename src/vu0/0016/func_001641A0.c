#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 boss_place(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);

s128 func_001641A0(s32 arg0) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0_2 = player_place();
    temp_s0 = vec_scale(direction_between_flat(temp_s0_2, boss_place(temp_s1)), 50.0f);
    return vec_add(player_place(), temp_s0);
}

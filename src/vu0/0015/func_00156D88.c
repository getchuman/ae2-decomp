#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

f32 boss_angle_to(s32, s128);
void boss_turn_to(s32, s128);
s32 boss_turn_toward(s32, s128, f32);

void func_00156D88(s32 arg0, s128 arg1) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (float_abs(boss_angle_to(temp_s0, arg1)) < 0.1745329f) {
        boss_turn_to(temp_s0, arg1);
        return;
    }
    boss_turn_toward(temp_s0, arg1, 8.0f);
}

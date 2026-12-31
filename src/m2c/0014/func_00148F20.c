#include "common.h"

f32 boss_player_angle(s32);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
s128 player_place(void);

s32 func_00148F20(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    if (fabsf(boss_player_angle(temp_s0)) > 10.0f) {
        return boss_turn_toward(temp_s0, player_place(), 8.0f);
    }
    boss_turn_to_player(temp_s0);
    return 1;
}

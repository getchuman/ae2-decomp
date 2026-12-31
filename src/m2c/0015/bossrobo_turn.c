#include "common.h"

s32 boss_motion(s32);
f32 boss_player_angle(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_00156708(s32, s32, s32, s32);
s128 player_place(void);
void func_0017CA68(s32, s32);

void bossrobo_turn(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg1;
    if (boss_player_angle(temp_s0) >= 0.0f) {
        if (boss_motion(temp_s0) == 0) {
            func_00156708(arg1, 0xB, 1, 0);
        }
    } else if (boss_motion(temp_s0) == 0) {
        func_00156708(arg1, 0xA, 1, 0);
    }
    if (boss_turn_toward(temp_s0, player_place(), 4.0f) != 0) {
        func_0017CA68(arg1 + 4, 2);
    }
}

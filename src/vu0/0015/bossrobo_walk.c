#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
f32 boss_player_distance(s32);
s32 func_00139518(s32, f32);
void boss_turn_to_player(s32);
void func_00156708(s32, s32, s32, s32);
void func_00156D88(s32, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);

void bossrobo_walk(s32 arg0, s32 arg1) {
    s32 pick_;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    void *temp_a1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_v1 == 1) {
        goto block_13;
    }
    if (temp_v1 < 2) {
        goto block_3;
    }
    goto block_8;
block_3:
    if (temp_v1 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    return;
block_8:
    if (temp_v1 == 2) {
        goto block_16;
    }
    if (temp_v1 != 3) {
        return;
    block_11:
        func_00156708(arg1, (M2C_FIELD(arg1, s32 *, 0x450) != 0) ? 6 : 7, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x458) = 0;
        if (random_below(2) != 0) {
            pick_ = 0x388;
        } else {
            pick_ = 0x380;
        }
        boss_sound_play(temp_s1, M2C_FIELD((arg1 + pick_), s32 *, 0));
        goto block_22;
    block_13:
        func_00156D88(arg1, player_place());
        if (boss_motion(temp_s1) != 0) {
            goto block_24;
        }
        func_00156708(arg1, (M2C_FIELD(arg1, s32 *, 0x450) != 0) ? 8 : 9, -1, 0);
        goto block_22;
    block_16:
        boss_turn_to_player(temp_s1);
        func_00139518(temp_s1, M2C_FIELD(arg1, f32 *, 0x44));
        if (boss_motion_passed(temp_s1, 0xC) == 0) {
            goto block_18;
        }
        sound_play(M2C_FIELD(arg1, s32 *, 0x3E4));
    block_18:
        if (boss_motion_passed(temp_s1, 0x32) == 0) {
            goto block_20;
        }
        sound_play(M2C_FIELD(arg1, s32 *, 0x3E4));
    block_20:
        if (boss_player_distance(temp_s1) <= M2C_FIELD(arg1, f32 *, 0x630)) {
            goto block_22;
        }
        temp_a1 = arg1 + 0x458;
        temp_v0 = M2C_FIELD(temp_a1, s32 *, 0)++;
        if (temp_v0 < M2C_FIELD(arg1, s32 *, 0x40)) {
            goto block_24;
        }
    block_22:
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    block_23:
        func_0017CA68(arg1 + 4, 1);
    block_24:
        return;
    }
    goto block_23;
}

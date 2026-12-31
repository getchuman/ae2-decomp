#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 boss_motion(s32);
f32 boss_player_distance(s32);
s32 func_00138F50(s32);
void boss_turn_to_player(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);

void boss_red_taunt(s32 arg0, BossRed *self) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = self->unk0;
    if (func_0013D1E0(temp_s2) == 0) {
        goto block_3;
    }
    func_0017CA68((s32) self + 4, 0xF);
    return;
block_3:
    if (self->unk8 != 0) {
        goto block_15;
    }
    temp_v0 = func_00138F50(temp_s2);
    if (temp_v0 == 1) {
        goto block_6;
    }
    goto block_9;
block_6:
    temp_s0 = self->unk510;
    boss_sound_play(temp_s2, self->unk610);
    goto block_14;
block_9:
    if (temp_v0 == 2) {
        goto block_11;
    }
    goto block_13;
block_11:
    temp_s0_2 = self->unk520;
    boss_sound_play(temp_s2, self->unk60C);
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    temp_s0 = temp_s0_2;
    goto block_14;
block_13:
    temp_s0 = self->unk4B0;
    boss_sound_play(temp_s2, self->unk62C);
block_14:
    func_00137CF8(temp_s2, temp_s0, 1, 0xA);
    self->unk8 = (s32) (self->unk8 + 1);
    goto block_17;
block_15:
    if (boss_motion(temp_s2) != 0) {
        goto block_17;
    }
    func_0017CA68((s32) self + 4, 1);
block_17:
    boss_turn_to_player(temp_s2);
    if (!(boss_player_distance(temp_s2) <= self->arouseDist)) {
        goto block_19;
    }
    func_00137D80(temp_s2);
    func_0017CA68((s32) self + 4, 1);
block_19:
    return;
}

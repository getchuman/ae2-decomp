#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_red.h"
#include "version.h"

void func_00137CF8(s32, s128, s32, s32);
s32 boss_turn_toward(s32, s128, f32);
s128 player_place(void);
s128 sound_play(s32);

void boss_red_win(s32 arg0, BossRed *self) {
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    if (temp_v1 == 1) {
        goto block_5;
    }
    if (temp_v1 >= 2) {
        goto block_7;
    }
    if (temp_v1 != 0) {
        goto block_7;
    }
    func_00137CF8(temp_s1, M2C_FIELD(((random_below(2) * 0x10) + (s32) self), s128 *, 0x5B0), 1, 0xA);
    self->unkC = FRAMES(0x3C);
    self->unk8 = (s32) (self->unk8 + 1);
    return;
block_5:
    boss_turn_toward(temp_s1, player_place(), 14.0f);
    temp_v1_2 = self->unkC - 1;
    self->unkC = temp_v1_2;
    if (temp_v1_2 > 0) {
        goto block_7;
    }
    sound_play(self->unk66C);
    self->unk8 = (s32) (self->unk8 + 1);
block_7:
    return;
}

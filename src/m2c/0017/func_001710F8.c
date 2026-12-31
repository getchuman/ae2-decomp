#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_sound_stop(s32);
s128 sound_play(s32);
void arr_hide(s32);

void func_001710F8(BossGoriack *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    arr_hide(self->unk14BC);
    arr_hide(self->unk14C0);
    boss_sound_stop(temp_s1);
    sound_play(self->unk544);
}

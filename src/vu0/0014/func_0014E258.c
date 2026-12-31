#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"

void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
s128 boss_place(s32);
s128 sound_play(s32);
void effect_end(s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004EF7A0[];
extern M2C_UNK D_004EF7B0[];

void func_0014E258(BossPink *self, s32 arg1) {
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_3;

    self->unk4C4 = arg1;
    temp_s1 = self->unk0;
    if (arg1 != 0) {
        if (self->unk5A4 == 0) {
            temp_v0 = boss_place(temp_s1);
            self->unk5A4 = effect_make(M2C_FIELD((void *)D_004EF7A0, s128 *, 0), vec_with_y(temp_v0, 120.0f));
            temp_v0_2 = boss_place(temp_s1);
            self->unk5A8 = effect_make(M2C_FIELD((void *)D_004EF7B0, s128 *, 0), vec_with_y(temp_v0_2, 96.999993f));
        }
        temp_s0 = self->unk458;
        func_00137B50(temp_s1, temp_s0, boss_place(temp_s1), 3.0f);
        return;
    }
    temp_v0_3 = self->unk5A4;
    if (temp_v0_3 != 0) {
        effect_end(temp_v0_3);
        effect_end(self->unk5A8);
    }
    self->unk5A4 = 0;
    self->unk5A8 = 0;
    boss_sound_stop(temp_s1);
    sound_play(self->unk45C);
}

#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void boss_set_model(s32, s128);
void boss_set_motion(s32, s128, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
void boss_set_size(s32, f32);
void bs_set_place(s32, s128);
void func_0013E840(s32, s128);
void func_0013E920(s32);
extern s128 D_004F6860[];

void func_00178380(BossSpector *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = (s32) self + 0x5E0;
    temp_s1 = self->unk0;
    if (self->unk4F0 != 1) {
        bs_set_place(temp_s0, boss_place(temp_s1));
        func_0013E840(temp_s0, boss_direction(temp_s1));
        func_0013E920(temp_s0);
        boss_set_model(temp_s1, D_004F6860[0]);
        boss_set_motion(temp_s1, self->unk380, 1);
        boss_set_size(temp_s1, self->scale * 5.0f);
        self->unk4F0 = 1;
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_spector.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 boss_turn_toward(s32, s128, f32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00178920(s32);
void func_001791A0(s32, s32);
void func_001793F0(s32);
void func_001794E0(s32);
void func_00179540(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
void func_0017F720(void);
s128 sound_play(s32);
void player_freeze(s32);
extern M2C_UNK D_004F6770[];
extern M2C_UNK D_004F6780[];
extern M2C_UNK D_004F6790[];
extern M2C_UNK D_004F67A0[];

void func_00177C48(s32 arg0, BossSpector *self) {
    s32 pick_;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_0017F720();
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        func_00137CF8(temp_s1, self->unk120, 1, 0xA);
        func_001791A0((s32) self, 0);
        func_001794E0((s32) self);
        player_freeze(1);
        func_0013D420(temp_s1, M2C_FIELD((void *)D_004F6770, s128 *, 0), M2C_FIELD((void *)D_004F6780, s128 *, 0), M2C_FIELD((void *)D_004F6790, s128 *, 0));
        boss_sound_play(temp_s1, self->unk438);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 2:
        boss_turn_toward(temp_s1, player_place(), 2.0f);
        if (boss_motion_passed(temp_s1, 0x90) != 0) {
            func_001791A0((s32) self, 1);
        }
        if (boss_motion_passed(temp_s1, 0x94) != 0) {
            func_00178920((s32) self);
            boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004F67A0, s128 *, 0));
            if (random_below(2) != 0) {
                pick_ = 0x440;
            } else {
                pick_ = 0x444;
            }
            boss_sound_play(temp_s1, M2C_FIELD(((s32) self + pick_), s32 *, 0));
            sound_play(self->unk4B8);
            self->unk8 = (u32) (self->unk8 + 1);
        }
        if (boss_motion_passed(temp_s1, 0x64) != 0) {
            func_00179540((s32) self);
            player_freeze(0);
            return;
        }
    default:
        return;
    case 3:
        if (boss_motion_passed(temp_s1, 0xC8) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion(temp_s1) == 0) {
            self->unkC = FRAMES(0x78);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        temp_v0 = self->unkC - 1;
        self->unkC = temp_v0;
        if (temp_v0 <= 0) {
            func_001793F0((s32) self);
            func_0017CA68((s32) self + 4, 2);
            return;
        }
        break;
    }
}

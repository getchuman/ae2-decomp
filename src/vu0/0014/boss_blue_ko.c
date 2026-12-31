#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_blue.h"
#include "game.h"
#include "version.h"

void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s128 boss_place(s32);
s128 boss_direction(s32);
void func_00138F70(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013D5E8(s32);
void func_00143390(s32, s32, s32);
void func_00192E70(s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
void func_002C3A38(s32);
extern M2C_UNK D_004EDED0[];

void boss_blue_ko(s32 arg0, BossBlue *self) {
    s32 pick_;
    s32 off;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_a0) {
    case 0:
        func_00137CF8(temp_s1, self->unk270, 1, 0xA);
        func_00143390((s32) self, 0, 0);
        func_00143390((s32) self, 1, 0);
        func_00143390((s32) self, 2, 0);
        func_00143390((s32) self, 3, 0);
        func_0013B4C0(temp_s1, 2);
        func_0013B4E0(temp_s1, vec_add(boss_place(temp_s1), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s1, boss_direction(temp_s1), 100.0f);
        func_0013B578(temp_s1, 20.0f);
        func_0013B590(temp_s1, 0.04f);
        func_0013D5E8(temp_s1);
        func_002C3A38(1);
        func_00192E70(0x64);
        boss_sound_stop(temp_s1);
        self->unkC = 0x64;
        self->unk8 = (u32) (self->unk8 + 1);
    default:
        break;
    case 1:
        func_0013B5E8(temp_s1, 30.0f);
        effect_make(M2C_MEMBER((void *)D_004EDED0, s128 *, 0), boss_place(temp_s1));
        sound_play(0x8A4);
        boss_sound_play(temp_s1, self->unk338);
        self->unk8 = (u32) (self->unk8 + 1);
        break;
    case 2:
        temp_a0_2 = self->unkC - 1;
        temp_a0_3 = (temp_a0_2 < 0) ? 0 : temp_a0_2;
        self->unkC = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk280, -1);
            self->unkC = 0;
            self->unk8 = (u32) (self->unk8 + 1);
            break;
        }
        break;
    case 3:
        temp_v0 = self->unkC + 1;
        self->unkC = temp_v0;
        if (temp_v0 >= FRAMES(60)) {
            self->unk8 = (u32) (temp_a0 + 1);
        }
        break;
    case 4:
        func_00138F70(temp_s1);
        func_002C3A38(0);
        func_00192E70(0);
        self->unk8 = (u32) (self->unk8 + 1);
        break;
    case 5:
        if (((u32) D_003B20A0.frame % FRAMES(240)) == 0) {
            if (random_below(0x64) < 0x1E) {
                if (random_below(2) != 0) {
                    pick_ = 0x340;
                } else {
                    pick_ = 0x344;
                }
                boss_sound_play(temp_s1, M2C_MEMBER(((s32) self + pick_), s32 *, 0));
            }
        }
        break;
    }
    func_0013B598(temp_s1, 1.0f);
}

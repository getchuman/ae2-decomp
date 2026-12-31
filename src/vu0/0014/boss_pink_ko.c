#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_pink.h"
#include "game.h"
#include "version.h"

void boss_set_model(s32, s128);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s128 boss_place(s32);
void boss_set_height(s32, f32);
s128 boss_direction(s32);
void func_00138F70(s32);
void func_001399C8(s32, f32, f32);
void func_00139AE0(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void boss_effect_stop(s32, s128);
void func_0014E258(s32, s32);
void func_00192E70(s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
void player_freeze(s32);
extern M2C_UNK D_004EF4D0[];
extern M2C_UNK D_004EF4E0[];
extern M2C_UNK D_004EF4F0[];

void boss_pink_ko(s32 arg0, BossPink *self) {
    s32 pick_;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_a0;

    temp_s2 = self->unk0;
    if ((low_float(prot3w(boss_place(temp_s2))) < 97.0f) || (low_float(prot3w(boss_place(temp_s2))) > 120.0f)) {
        func_00139AE0(temp_s2);
        boss_set_height(temp_s2, 97.0f);
    }
    temp_a0 = M2C_MEMBER((s32) self, u32 *, 8);
    switch (temp_a0) {
    case 0:
        boss_set_model(temp_s2, M2C_MEMBER((void *)D_004EF4D0, s128 *, 0));
        boss_effect_stop(temp_s2, M2C_MEMBER((void *)D_004EF4E0, s128 *, 0));
        func_0014E258((s32) self, 0);
        func_00137CF8(temp_s2, self->unk1A0, 1, 0xA);
        func_001399C8(temp_s2, 0.0f, -0.04f);
        func_0013B4C0(temp_s2, 2);
        func_0013B4E0(temp_s2, vec_add(boss_place(temp_s2), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s2, boss_direction(temp_s2), 100.0f);
        func_0013B578(temp_s2, 20.0f);
        func_0013B590(temp_s2, 0.04f);
        self->unk610 = 0;
        player_freeze(1);
        func_00192E70(0x64);
        var_v1 = 0x64;
        M2C_MEMBER((s32) self, u32 *, 8) = (u32) (M2C_MEMBER((s32) self, u32 *, 8) + 1);
        self->unkC = var_v1;
    default:
        return;
    case 1:
        func_0013B5E8(temp_s2, 30.0f);
        effect_make(M2C_MEMBER((void *)D_004EF4F0, s128 *, 0), boss_place(temp_s2));
        sound_play(0x8A4);
        sound_play(0x172);
        boss_sound_play(temp_s2, self->unk3F0);
        M2C_MEMBER((s32) self, u32 *, 8) = (u32) (M2C_MEMBER((s32) self, u32 *, 8) + 1);
        return;
    case 2:
        func_0013B598(temp_s2, 1.0f);
        temp_a0_2 = self->unkC - 1;
        temp_a0_3 = (temp_a0_2 < 0) ? 0 : temp_a0_2;
        self->unkC = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (boss_motion(temp_s2) == 0) {
            var_v1 = FRAMES(0x3C);
            M2C_MEMBER((s32) self, u32 *, 8) = (u32) (M2C_MEMBER((s32) self, u32 *, 8) + 1);
            self->unkC = var_v1;
            return;
        }
        break;
    case 3:
        temp_v0 = self->unkC - 1;
        self->unkC = temp_v0;
        if (temp_v0 <= 0) {
            M2C_MEMBER((s32) self, u32 *, 8) = (u32) (temp_a0 + 1);
        }
        break;
    case 4:
        func_00138F70(temp_s2);
        boss_set_motion(temp_s2, self->unk1D0, 1);
        player_freeze(0);
        func_00192E70(0);
        self->unk610 = 1;
        func_0013B2E8(temp_s2, 1, (s128) 0, 0.0f, self->camDist, self->camHeight);
        self->unk614 = (f32) self->camDist2;
        self->unk618 = (f32) self->camHeight2;
        M2C_MEMBER((s32) self, u32 *, 8) = (u32) (M2C_MEMBER((s32) self, u32 *, 8) + 1);
        break;
    case 5:
        if (boss_motion(temp_s2) == 0) {
            boss_set_motion(temp_s2, M2C_MEMBER(((random_below(2) * 0x10) + (s32) self), s128 *, 0x1B0), 1);
        }
        if (((u32) D_003B20A0.frame % FRAMES(120)) == 0) {
            if (random_below(2) != 0) {
                pick_ = 0x3F8;
            } else {
                pick_ = 0x3FC;
            }
            boss_sound_play(temp_s2, M2C_MEMBER(((s32) self + pick_), s32 *, 0));
            return;
        }
        break;
    }
}

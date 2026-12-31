#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_spector.h"
#include "version.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s128 boss_place(s32);
s128 boss_direction(s32);
void func_00138F70(s32);
void boss_turn_to_player(s32);
void boss_put_on_ground(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void func_00178E68(s32);
void func_001791A0(s32, s32);
void func_0017CA68(s32, s32);
void func_0017F720(void);
void func_00192E70(s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
void player_freeze(s32);
extern M2C_UNK D_004F6510[];

void boss_spector_ko(s32 arg0, BossSpector *self) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_a0;

    temp_a0 = self->unk8;
    temp_s0 = self->unk0;
    switch (temp_a0) {
    case 0:
        func_00178E68((s32) self);
        func_0017F720();
        func_0013B4C0(temp_s0, 2);
        func_0013B4E0(temp_s0, vec_add(boss_place(temp_s0), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s0, boss_direction(temp_s0), 100.0f);
        func_0013B578(temp_s0, 20.0f);
        func_0013B590(temp_s0, 0.04f);
        player_freeze(1);
        func_00192E70(0x64);
        var_v1 = 0x64;
        self->unkC = var_v1;
        self->unk8 = (u32) (self->unk8 + 1);
    default:
        return;
    case 1:
        func_0013B5E8(temp_s0, 30.0f);
        effect_make(M2C_FIELD((void *)D_004F6510, s128 *, 0), boss_place(temp_s0));
        sound_play(0x8A4);
        boss_sound_play(temp_s0, self->unk474);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 2:
        boss_turn_to_player(temp_s0);
        func_00137CF8(temp_s0, self->unk350, 1, 0xA);
        boss_put_on_ground(temp_s0);
        func_001791A0((s32) self, 4);
        var_v1 = 0x64;
        self->unkC = var_v1;
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 3:
        func_0013B598(temp_s0, 1.0f);
        temp_a0_2 = self->unkC - 1;
        if (temp_a0_2 <= 0) {
            temp_a0_3 = 0;
        } else {
            temp_a0_3 = temp_a0_2;
        }
        self->unkC = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (boss_motion(temp_s0) == 0) {
            var_v1 = FRAMES(0x3C);
            self->unkC = var_v1;
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        temp_v0 = self->unkC - 1;
        self->unkC = temp_v0;
        if (temp_v0 <= 0) {
            self->unk8 = (u32) (temp_a0 + 1);
        }
        break;
    case 5:
        func_00138F70(temp_s0);
        boss_set_motion(temp_s0, self->unk360, -1);
        func_0017CA68((s32) self + 4, 0xA);
        player_freeze(0);
        func_00192E70(0);
        func_0013B2E8(temp_s0, 0, (s128) 0, 0.0f, self->mainCamRad, self->mainCamHeight);
        func_0013B4F0(temp_s0, self->mainCamOffs);
        return;
    }
}

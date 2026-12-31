#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_spector.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s32 func_001385B0(s32, s128);
void func_00138FA8(s32, s32);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_00139858(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00178A18(s32);
void func_001791A0(s32, s32);
void func_001793F0(s32);
void func_001794E0(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void player_freeze(s32);
f32 sinf(f32);
extern M2C_UNK D_004F67D0[];
extern M2C_UNK D_004F67E0[];
extern M2C_UNK D_004F67F0[];
extern M2C_UNK D_004F6800[];

void func_00177EB0(s32 arg0, BossSpector *self) {
    s128 temp_v0;
    s32 temp_s1;
    s32 temp_v0_2;
    u32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, self->unk130, 1, 0xA);
        func_001791A0((s32) self, 0);
        func_001794E0((s32) self);
        player_freeze(1);
        func_0013D420(temp_s1, M2C_FIELD((void *)D_004F67D0, s128 *, 0), M2C_FIELD((void *)D_004F67E0, s128 *, 0), M2C_FIELD((void *)D_004F67F0, s128 *, 0));
        boss_sound_play(temp_s1, self->unk464);
        sound_play(self->unk4AC);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        boss_turn_toward(temp_s1, player_place(), 2.0f);
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk140, self->ringNum);
            boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004F6800, s128 *, 0));
            func_001793F0((s32) self);
            player_freeze(0);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 2:
        boss_turn_to_player(temp_s1);
        if (boss_motion_passed(temp_s1, 8) != 0) {
            func_00178A18((s32) self);
        }
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk150, 1);
            self->unk8 = (u32) (self->unk8 + 1);
        }
        if (boss_motion_passed(temp_s1, 0xA) != 0) {
            func_001791A0((s32) self, 1);
        }
        if (boss_motion_passed(temp_s1, 0x2C) != 0) {
            func_001791A0((s32) self, 0);
            return;
        }
        break;
    case 3:
        if (boss_motion_passed(temp_s1, 0x28) != 0) {
            func_001791A0((s32) self, 3);
        }
        if (boss_motion(temp_s1) == 0) {
            func_00137D28(temp_s1, self->unk160, -1, 0.5f);
            self->unkC = (s32) self->ringDownTime;
            self->unk8 = (u32) (self->unk8 + 1);
            temp_v0 = boss_place(temp_s1);
            self->unk5D0 = 0;
            self->unk5C0.v = temp_v0;
            self->unk5D4 = 1.0f;
            return;
        }
        break;
    case 4:
        if (low_float(prot3w(boss_place(temp_s1))) >= 30.0f) {
            func_001385B0(temp_s1, pcpyld_0b(pextlw_a0(-0.4f)));
        }
        self->unk5D4 = (f32) (self->unk5D4 * 0.99f);
        func_001385B0(temp_s1, vec_with_x((s128) 0, sinf((f32) self->unk5D0 * 0.1f) * self->unk5D4));
        self->unk5D0 = (s32) (self->unk5D0 + 1);
        temp_v0_2 = self->unkC - 1;
        self->unkC = temp_v0_2;
        if (temp_v0_2 <= 0) {
            func_00137CF8(temp_s1, self->unk170, 1, 0xA);
            func_00139858(temp_s1, self->unk5C0.v, 1.0f, 0);
            func_00138FA8(temp_s1, 0);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 5:
        if (func_00139998(temp_s1) == 0) {
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 6:
        if (boss_motion(temp_s1) == 0) {
            func_001791A0((s32) self, 0);
            func_0017CA68((s32) self + 4, 2);
            return;
        }
        break;
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_red.h"
#include "game.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D80(s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00139518(s32, f32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
s32 func_00160A80(void);
void func_00160B98(s32, s32, s32);
s128 func_00160CC8(s32, f32);
s128 func_00160E60(s32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161400(s32, s128, s32);
void func_001614F0(s32);
void func_00161610(s32);
void func_001616E0(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s128 func_001C9B90(s128, s128, s128);
s32 effect_make(s128, s128);
extern M2C_UNK D_004F2C00[];
extern M2C_UNK D_004F2C10[];
extern M2C_UNK D_004F2C20[];
extern M2C_UNK D_004F2C30[];
extern M2C_UNK D_004F2C40[];
extern M2C_UNK D_004F2C50[];

void func_00160220(s32 arg0, BossRed *self) {
    u8 sp[0x20];
    f32 temp_f0;
    s128 var_v0;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_v1;

    temp_s1 = self->unk0;
    if (self->unk790 != 0) {
        if (M2C_FIELD((s32) self, u32 *, 8) == 6) {
            if (!((s32) D_003B20A0.frame & 3)) {
                func_00161400((s32) self, vec_add(boss_place(temp_s1), vec_only_y((-5.0f))), 1);
            }
            goto block_5;
        }
        goto block_8;
    }
block_5:
    if ((M2C_FIELD((s32) self, u32 *, 8) == 6) && (func_0013D1E0(temp_s1) != 0)) {
        func_0017CA68((s32) self + 4, 9);
        return;
    }
block_8:
    func_00161610((s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 8);
    switch (temp_v1) {
    case 0:
        boss_turn_to_player(temp_s1);
        boss_set_motion(temp_s1, self->unk280, 1);
        boss_sound_play(temp_s1, self->unk640);
        self->unk70C = 0;
        func_0013B4C0(temp_s1, 0);
        func_0013B5F0(temp_s1, self->camDropHi);
        func_0013B5E8(temp_s1, self->camDropRad);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 1:
        if (boss_motion_passed(temp_s1, 0x32) != 0) {
            func_0013D420(temp_s1, M2C_FIELD((void *)D_004F2C00, s128 *, 0), M2C_FIELD((void *)D_004F2C10, s128 *, 0), M2C_FIELD((void *)D_004F2C20, s128 *, 0));
            self->unk820 = (s32) self->fireLifeCnt;
            self->unk790 = 1;
            sound_play(self->unk6A4);
            func_00137B50(temp_s1, self->unk6AC, (s128) 0, 100.0f);
        }
        if (boss_motion(temp_s1) == 0) {
            self->unkC = (s32) self->fireCloseNum;
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_001610C0((s32) self, 2.0f, 20.0f, 40.0f);
        boss_set_motion(temp_s1, self->unk1F0, 1);
        if (self->unkC == self->fireCloseNum) {
            var_v0 = func_00160CC8((s32) self, 150.0f);
        } else {
            var_v0 = func_00160E60((s32) self);
        }
        self->unk850.v = var_v0;
        if ((func_00160A80() == 0) || (vec_is_zero(self->unk850.v) != 0)) {
            func_00160B98(random_below(4), (s32) sp, (s32) (sp + 0x10));
            self->unk850.v = func_001C9B90(*(s128 *)sp, *(s128 *)(sp + 0x10), boss_place(temp_s1));
        }
        func_00160F60((s32) self);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 3:
        boss_turn_toward(temp_s1, self->unk850.v, 4.0f);
        if (boss_motion_passed(temp_s1, 0x1E) != 0) {
            func_001610C0((s32) self, 4.0f, 20.0f, 90.0f);
            func_001398A8(temp_s1, self->unk850.v, self->runSpd, 1);
            boss_sound_play(temp_s1, self->unk64C);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (boss_motion_passed(temp_s1, 0xC) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(temp_s1, 0x1A) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk200, -1);
        }
        if ((boss_distance_to(temp_s1, func_001399B0(temp_s1)) < 100.0f) && (boss_motion_is(temp_s1, self->unk250) == 0)) {
            func_00137D28(temp_s1, self->unk250, 1, 1.4f);
        }
        if (func_00139998(temp_s1) == 0) {
            boss_turn_to(temp_s1, self->unk770.v);
            boss_turn(temp_s1, 180.0f);
            func_00161790(self->unk840, 0);
            sound_play(self->unk688);
            func_001610C0((s32) self, 4.0f, 20.0f, 60.0f);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (boss_motion(temp_s1) == 0) {
            boss_turn_to(temp_s1, self->unk770.v);
            boss_set_motion(temp_s1, self->unk260, 1);
            self->unk734 = (f32) self->lariatSpd;
            self->unk738 = (s32) self->lariatTime;
            sound_play(self->unk6CC);
            func_001614F0((s32) self);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if (boss_motion_passed(temp_s1, 0xC) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(temp_s1, 0x1C) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(temp_s1, 0x26) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(temp_s1, 0x36) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk270, -1);
        }
        func_00139518(temp_s1, self->unk734);
        self->unk734 = (f32) (self->unk734 - self->lariatBrk);
        if ((func_001618D8((s32) self) == 0) && (func_0013A7F0(temp_s1, name_table_value(temp_s1, M2C_FIELD((void *)D_004F2C30, s128 *, 0)), self->lariatColl) != 0)) {
            self->unk70C = 1;
            effect_make(M2C_FIELD((void *)D_004F2C40, s128 *, 0), vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (self->unk734 <= 2.0f) {
            if (self->unk70C != 0) {
                func_00137D80(temp_s1);
                M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
                return;
            }
            temp_v0 = self->unkC - 1;
            self->unkC = temp_v0;
            if (temp_v0 <= 0) {
                boss_set_motion(temp_s1, self->unk290, 1);
                M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
                return;
            }
            if (!(temp_v0 & 1)) {
                boss_turn(temp_s1, -90.0f);
            }
            M2C_FIELD((s32) self, u32 *, 8) = 2U;
            return;
        }
        break;
    case 7:
        boss_sound_stop(temp_s1);
        func_00139518(temp_s1, self->unk734);
        temp_f0 = self->unk734 - PER_FRAME(self->lariatBrk);
        self->unk734 = temp_f0;
        if (temp_f0 <= 0.0f) {
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        }
        func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
        return;
    case 8:
        if (boss_motion(temp_s1) == 0) {
            func_00161238((s32) self);
            func_001616E0((s32) self);
            boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004F2C50, s128 *, 0));
            self->unk790 = 0;
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

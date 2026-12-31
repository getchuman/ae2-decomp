#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
void boss_turn_to_player(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void boss_effect_stop(s32, s128);
void func_0017CA68(s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_003B2218[];
extern M2C_UNK D_004EDEA0[];
extern M2C_UNK D_004EDEB0[];
extern M2C_UNK D_004EDEC0[];

void boss_blue_damage(s32 arg0, BossBlue *self) {
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD((s32) self, s32 *, 8);
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004EDEA0, s128 *, 0));
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68((s32) self + 4, 0xA);
        } else {
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        }
        func_0013B4C0(temp_s1, 4);
        func_0013B5E8(temp_s1, self->camDist);
        func_0013B5F0(temp_s1, self->camHeight);
        temp_s0 = name_table_value(temp_s1, M2C_FIELD((void *)D_004EDEC0, s128 *, 0));
        effect_make_turned(M2C_FIELD((void *)D_004EDEB0, s128 *, 0), temp_s0, boss_direction(temp_s1), 1.0f);
        boss_sound_stop(temp_s1);
        boss_sound_play(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B2218 + (random_below(4) * 4)) * 4) + (s32) self), s32 *, 0x2D0));
        return;
    case 1:
        boss_turn_to_player(temp_s1);
        func_0013D1E8(temp_s1, self->unk230, self->dmgTime, 0xA);
        M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        return;
    case 2:
        if (boss_motion_passed(temp_s1, 0x14) != 0) {
            boss_sound_play(temp_s1, self->unk330);
        }
        if ((func_0013D290(temp_s1) == 0) && (boss_motion(temp_s1) == 0)) {
            func_00137CF8(temp_s1, self->unk240, 1, 0xA);
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        if (boss_motion_passed(temp_s1, 0x3C) != 0) {
            if (random_below(2) == 0) {
                var_v0 = (random_below(2) != 0) ? 0x2F0 : 0x2F8;
            } else {
                var_v0 = 0x328;
            }
            boss_sound_play(temp_s1, M2C_FIELD(((s32) self + var_v0), s32 *, 0));
        }
        if (boss_motion(temp_s1) == 0) {
            func_0017CA68((s32) self + 4, 5);
            return;
        }
        break;
    }
}

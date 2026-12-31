#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_yellow.h"

void boss_sound_play(s32, s32);
void func_00137DC8(s32, s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
f32 boss_distance_to(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_0013CFE0(s32);
void func_0013D278(s32, s32);
void func_001482C8(s32, s128, s32, f32);
s128 func_00148C88(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s128 player_center(void);
extern M2C_UNK D_003B2B10[];
extern M2C_UNK D_004EE9E0[];
extern M2C_UNK D_004EE9F0[];
extern M2C_UNK D_004EEA00[];

void boss_yellow_damage(s32 arg0, BossYellow *self) {
    f32 temp_f20;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_3;
    s32 temp_s1;
    s32 var_a1;
    s32 var_v0;
    u32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        temp_s0 = func_00148C88((s32) self);
        func_00139A10(temp_s1, 20.0f, 2.4f);
        temp_f20 = boss_distance_to(temp_s1, temp_s0);
        func_001398A8(temp_s1, temp_s0, temp_f20 / func_00139A80(temp_s1), 1);
        func_00138FA8(temp_s1, 0);
        func_001482C8(temp_s1, self->unk210, 1, self->speed_bs_yel_yarare1);
        func_00137DC8(temp_s1, 0x29);
        sound_play(self->unk384);
        temp_s0_2 = player_center();
        temp_s0_3 = vec_normalize(vec_sub(temp_s0_2, name_table_value(temp_s1, M2C_FIELD((void *)D_004EE9E0, s128 *, 0))));
        effect_make_turned(M2C_FIELD((void *)D_004EE9F0, s128 *, 0), name_table_value(temp_s1, M2C_FIELD((void *)D_004EEA00, s128 *, 0)), temp_s0_3, 1.0f);
        var_a1 = 0x1E;
        func_001490C0((s32) self, var_a1);
        self->unk8 = (u32) (self->unk8 + 1);
    default:
        return;
    case 1:
        if (func_00137DF0(temp_s1) != 0) {
            func_0013D278(temp_s1, 0x78);
            func_001490C0((s32) self, 0x2D);
            sound_play_levels(self->unk38C, 0xFFE, 0xFFE);
        }
        if (boss_motion_passed(temp_s1, 0x46) != 0) {
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 2:
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68((s32) self + 4, 6);
            return;
        } else {
            boss_sound_play(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B2B10 + (random_below(4) * 4)) * 4) + (s32) self), s32 *, 0x2F0));
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        case 3:
            if (boss_motion_passed(temp_s1, 0x78) != 0) {
                var_a1 = 0x2D;
                func_001490C0((s32) self, var_a1);
                self->unk8 = (u32) (self->unk8 + 1);
                return;
            }
            break;
        case 4:
            if (boss_motion_passed(temp_s1, 0x96) != 0) {
                sound_play_levels(self->unk380, 0x3FF, 0x3FF);
            }
            if (boss_motion_passed(temp_s1, 0xB4) != 0) {
                sound_play_levels(self->unk380, 0x3FF, 0x3FF);
            }
            if (boss_motion_passed(temp_s1, 0xD2) != 0) {
                sound_play_levels(self->unk380, 0x3FF, 0x3FF);
            }
            if (boss_motion_passed(temp_s1, 0x104) != 0) {
                if (self->unk560 == 0 && func_00138ED0(temp_s1) >= 0x3C) {
                    self->unk3C4 = 1;
                } else {
                    self->unk3C4 = 2;
                }
                func_0017CA68((s32) self + 4, 4);
            }
            break;
        }
    }
}

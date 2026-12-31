#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion_passed(s32, s32);
s32 boss_turn_toward(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0016FB80(s32, s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
s32 func_0016FC30(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_001737F8(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);

void func_0016E6D8(s32 arg0, BossGoriack *self) {
    s32 temp_s1;
    s32 temp_v1_2;
    s32 var_v1;
    u32 temp_v1;
    s32 var_v1x;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, self->unk360, 1, 0xA);
        func_0016FC50((s32) self, 0, 9, 1, 0xA);
        func_0016FC50((s32) self, 1, 9, 1, 0xA);
        self->unkC = (s32) self->searchTime;
        boss_sound_play(temp_s1, self->unk4D4);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        boss_turn_toward(temp_s1, player_place(), 1.0f);
        temp_v1_2 = self->unkC - 1;
        self->unkC = temp_v1_2;
        if (temp_v1_2 <= 0) {
            if (low_float(player_place()) >= 0.0f) {
                func_00137CF8(temp_s1, self->unk370, 1, 0xA);
                func_0016FC50((s32) self, 0, 0xA, 1, 0xA);
                func_0016FC50((s32) self, 1, 0xA, 1, 0xA);
                self->unkC = 0;
            } else {
                func_00137CF8(temp_s1, self->unk380, 1, 0xA);
                func_0016FC50((s32) self, 0, 0xB, 1, 0xA);
                func_0016FC50((s32) self, 1, 0xB, 1, 0xA);
                self->unkC = 1;
            }
            boss_sound_play(temp_s1, self->unk4CC);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 2:
        boss_turn_toward(temp_s1, player_place(), 1.0f);
        if (boss_motion_passed(temp_s1, 0x64) != 0) {
            if (self->unkC == 0) {
                func_0016FBC0((s32) self, 0, 2);
                func_0016FC50((s32) self, 1, 2, -1, 0xA);
            } else {
                func_0016FBC0((s32) self, 1, 2);
                func_0016FC50((s32) self, 0, 2, -1, 0xA);
            }
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 3:
        boss_turn_toward(temp_s1, vec_with_z((s128) 0, 1.0f), 4.0f);
        if ((func_0016FBF0((s32) self, 0) != 0) && (func_0016FBF0((s32) self, 1) != 0)) {
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        if (func_0016FC30((s32) self, 0) != 0) {
            var_v1 = 0x31;
        } else if (func_0016FC30((s32) self, 1) != 0) {
            var_v1 = 0x32;
        } else {
            self->unk8 = 6U;
            return;
        }
        func_00137CF8(temp_s1, M2C_FIELD(((var_v1 * 0x10) + (s32) self), s128 *, 0x90), 1, 0xA);
        func_0016FBC0((s32) self, 0, 3);
        func_0016FBC0((s32) self, 1, 3);
        func_001737F8(func_0016FB80((s32) self, 0));
        func_001737F8(func_0016FB80((s32) self, 1));
        self->unk5E8 = 0;
        func_0013B5E8(temp_s1, 200.0f);
        func_0013B5F0(temp_s1, -20.0f);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 5:
        if ((func_0016FBF0((s32) self, 0) != 0) && (func_0016FBF0((s32) self, 1) != 0)) {
            self->unk5E8 = 1;
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 6:
        func_0017CA68((s32) self + 4, 1);
        break;
    }
}

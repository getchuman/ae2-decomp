#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_sound_play(s32, s32);
void func_00137B38(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00137E70(s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_00170CD0(s32, s128);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 player_state(void);
extern M2C_UNK D_004F5040[];
extern M2C_UNK D_004F5050[];

void func_0016E4A8(s32 arg0, BossGoriack *self) {
    s128 var_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        var_a1 = self->unk310;
        func_00137CF8(temp_s1, var_a1, 1, 0xA);
        func_0016FC50((s32) self, 0, 3, 1, 0xA);
        func_0016FC50((s32) self, 1, 3, 1, 0xA);
        boss_sound_play(temp_s1, self->unk4D0);
        self->unkC = (s32) self->missileG;
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        temp_v0 = func_00137E70(temp_s1);
        if ((temp_v0 >= 0x29) && !(temp_v0 & 0xF) && (self->unkC > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F5040, s128 *, 0));
            sound_play(self->unk54C);
            self->unkC = (s32) (self->unkC - 1);
        }
        if (boss_motion_passed(temp_s1, 0x1E) != 0) {
            sound_play(self->unk560);
        }
        if (boss_motion(temp_s1) == 0) {
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 2:
        var_a1 = self->unk320;
        func_00137CF8(temp_s1, var_a1, 1, 0xA);
        func_0016FC50((s32) self, 0, 3, 1, 0xA);
        func_0016FC50((s32) self, 1, 3, 1, 0xA);
        boss_sound_play(temp_s1, self->unk4D0);
        self->unkC = (s32) self->missileG;
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 3:
        temp_v0_2 = func_00137E70(temp_s1);
        if ((temp_v0_2 >= 0x29) && !(temp_v0_2 & 0xF) && (self->unkC > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F5050, s128 *, 0));
            sound_play(self->unk54C);
            self->unkC = (s32) (self->unkC - 1);
        }
        if (boss_motion_passed(temp_s1, 0x1E) != 0) {
            sound_play(self->unk560);
        }
        if (boss_motion(temp_s1) == 0) {
            self->unk8 = (u32) (self->unk8 + 1);
        }
        if (player_state() == 0x28) {
            func_00137B38(temp_s1, self->unk51C);
            return;
        }
        break;
    case 4:
        func_0017CA68((s32) self + 4, 1);
        return;
    }
}

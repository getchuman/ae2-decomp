#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

M2C_UNK boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00137E70(s32);
M2C_UNK func_00170CD0();
M2C_UNK func_0017CA68(void *, s32);
M2C_UNK sound_play(s32);
extern M2C_UNK D_004F4E50[];

void func_0016D8A8(s32 arg0, BossGoriack *self) {
    s32 temp_s1;
    u32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, self->unk170, 1, 0xA);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        if (boss_motion_passed(temp_s1, 0xAA) != 0) {
            sound_play(self->unk548);
        }
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk180, 1);
            self->unkC = (s32) self->missileC;
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 2:
        if (((func_00137E70(temp_s1) % 20) == 0) && (self->unkC > 0)) {
            func_00170CD0(temp_s1, M2C_FIELD((void *)D_004F4E50, s128 *, 0));
            sound_play(self->unk54C);
            self->unkC = (s32) (self->unkC - 1);
        }
        if (boss_motion(temp_s1) == 0) {
            sound_play(self->unk548);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 3:
        if (boss_motion(temp_s1) == 0) {
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        func_0017CA68((u8 *) self + 4, 1);
        return;
    }
}

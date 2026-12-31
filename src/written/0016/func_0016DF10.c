#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"

void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 name_table_value(s32, s128);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void func_00180D28(s128, s128, s128, s128);
s128 sound_play(s32);

extern M2C_UNK D_004F4FD0[];
extern M2C_UNK D_004F4FE0[];
extern M2C_UNK D_004F4FF0[];

void func_0016DF10(s32 arg0, BossGoriack *self) {
    s128 point;
    s128 data;
    s32 actor;
    s32 phase;
    u32 count;

    phase = M2C_FIELD((s32) self, s32 *, 8);
    actor = self->unk0;
    switch (phase) {
    case 0:
        func_00137CF8(actor, self->unk2B0, 1, 0xA);
        M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        return;
    case 1:
        if (boss_motion_passed(actor, 0x7C) != 0) {
            sound_play(self->unk548);
        }
        if (boss_motion(actor) == 0) {
            count = M2C_FIELD((s32) self, u32 *, 0x40);
            boss_set_motion(actor, self->unk2C0, (s32) (count + (count >> 0x1F)) >> 1);
            func_00137B50(actor, self->unk4A8, (s128) 0, 100.0f);
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        if ((boss_motion_passed(actor, 0xE) != 0) || (boss_motion_passed(actor, 0x38) != 0)) {
            point = name_table_value(actor, M2C_FIELD((void *)D_004F4FD0, s128 *, 0));
            data = func_0017EF88(M2C_FIELD((void *)D_004F4FE0, s128 *, 0));
            func_00180D28(M2C_FIELD((void *)D_004F4FF0, s128 *, 0), point, vec_with_z((s128) 0, 1.0f), data);
            sound_play(self->unk538);
        }
        if (boss_motion(actor) == 0) {
            boss_set_motion(actor, self->unk2D0, 1);
            boss_sound_stop(actor);
            sound_play(self->unk548);
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        }
        break;
    case 3:
        if (boss_motion(actor) == 0) {
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    }
}

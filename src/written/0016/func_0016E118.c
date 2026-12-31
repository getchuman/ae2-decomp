#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00138ED0(s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
s32 func_0016FC10(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern M2C_UNK D_004F5000[];
extern M2C_UNK D_004F5010[];

void func_0016E118(s32 arg0, BossGoriack *self) {
    s32 actor;
    s32 level;
    s32 index;
    s32 remaining;
    s32 side;
    s32 action;
    u32 phase;
    void *state;

    phase = self->unk8;
    actor = self->unk0;
    switch (phase) {
    case 0:
        func_00137CF8(actor, self->unk340, 1, 0xA);
        func_0016FC50((s32) self, 0, 4, 1, 0xA);
        func_0016FC50((s32) self, 1, 4, 1, 0xA);
        boss_sound_play(actor, self->unk4B8);
    advance:
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        if ((boss_motion_passed(actor, 0x46) != 0) || (boss_motion_passed(actor, 0x64) != 0) || (boss_motion_passed(actor, 0x82) != 0) || (boss_motion_passed(actor, 0xA0) != 0)) {
            sound_play(self->unk5A8);
            effect_make_turned(M2C_FIELD((void *)D_004F5000, s128 *, 0), func_0016FCA8((s32) self, 1), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if ((boss_motion_passed(actor, 0x55) != 0) || (boss_motion_passed(actor, 0x73) != 0) || (boss_motion_passed(actor, 0x91) != 0)) {
            sound_play(self->unk5A8);
            effect_make_turned(M2C_FIELD((void *)D_004F5010, s128 *, 0), func_0016FCA8((s32) self, 0), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (boss_motion(actor) == 0) {
            func_00137CF8(actor, self->unk300, -1, 0xA);
            func_0016FBC0((s32) self, 0, 6);
            func_0016FBC0((s32) self, 1, 6);
            self->unk5F4 = 0;
            level = 5 - (func_00138ED0(actor) / 20);
            state = (void *)((s32) self + 8);
            index = (level < 0) ? 0 : level;
            if (index >= 5) {
                index = 4;
            }
            self->unkC = (s32) (M2C_FIELD(((index * 4) + state), s32 *, 0x5F0) * 2);
            M2C_FIELD(state, s32 *, 0) = (s32) (M2C_FIELD(state, s32 *, 0) + 1);
            return;
        }
    default:
        return;
    case 2:
        if (func_0016FBF0((s32) self, self->unk5F4) != 0) {
            side = self->unk5F4;
            action = 1;
            func_0016FBC0((s32) self, side, action);
            goto advance;
        }
        break;
    case 3:
        if (func_0016FC10((s32) self, self->unk5F4) != 0) {
            goto advance;
        }
        break;
    case 4:
        self->unk5F4 = (s32) (self->unk5F4 ^ 1);
        remaining = self->unkC - 1;
        self->unkC = remaining;
        if (remaining <= 0) {
            self->unk8 = (u32) (phase + 1);
            return;
        }
        self->unk8 = 2U;
        return;
    case 5:
        if ((func_0016FBF0((s32) self, 0) != 0) && (func_0016FBF0((s32) self, 1) != 0)) {
            func_0016FBC0((s32) self, 0, 7);
            side = 1;
            action = 7;
            func_0016FBC0((s32) self, side, action);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 6:
        if ((func_0016FBF0((s32) self, 0) != 0) && (func_0016FBF0((s32) self, 1) != 0)) {
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    }
}

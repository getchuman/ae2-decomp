#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
#include "version.h"
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 func_00138F50(s32);
void func_0013B4F0(s32, s128);
void func_0013B578(s32, f32);
void func_0013B5D0(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013DB00(s32, s32);
void func_0016F960(s32, s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_0017CA68(s32, s32);
void func_0017FE78(s128);
s128 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);
void sound_stop(s32);
void player_freeze(s32);
void boss_sound_play(s32, s32);
extern s128 D_004F48E0[];
static inline void next_id(s32 self) {
    s32 *index = (s32 *) (self + 0x5CC);

    M2C_FIELD(self, s32 *, 0x5C4) = M2C_FIELD(self + (*index)++ * 4, s32 *, 0x5D0);
    if (M2C_FIELD(self, s32 *, 0x5C4) == -1) {
        *index = -1;
        M2C_FIELD(self, s32 *, 0x5C4) = M2C_FIELD(self, s32 *, 0x5C8);
    }
}

void boss_goriack_idle(s32 arg0, BossGoriack *self) {
    s32 who = self->unk0;
    s32 kind = func_00138F50(who);
    s32 off;

    switch (self->unk8) {
    case 0:
        if (self->unk5CC == -1) {
            func_0016F960((s32) self, func_0013DB00(who, (s32) self + 0x14C8));
        }
        self->unk14B0 = 0;
        if (self->unk5C0 == 0) {
            off = random_below(2) == 0 ? 0x494 : 0x490;
            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            self->unkC = 0;
            M2C_FIELD((s32) self, s32 *, 8) = 2;
        } else {
            func_00137CF8(who, self->unk300, -1, 0xA);
            func_0016FC50((s32) self, 0, 2, -1, 0xA);
            func_0016FC50((s32) self, 1, 2, -1, 0xA);
            self->unkC = self->idleTime;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 1:
        if (self->unk5C0 == 0 && boss_motion(who) == 0) {
            func_00137CF8(who, M2C_FIELD((s32) self + kind * 0x10, s128 *, 0xB0), -1, 0xA);
        }
        if (--self->unkC <= 0) {
            if (self->unk5C0 == 1 && func_00138F50(who) == 2 && self->unk148C == 0) {
                M2C_FIELD((s32) self, s32 *, 8) = 3;
            } else {
                M2C_FIELD((s32) self, s32 *, 8)++;
            }
        }
        break;
    case 2:
        next_id((s32) self);
        func_0017CA68((s32) self + 4, 2);
        break;
    case 3:
        self->unk5E8 = 0;
        func_0013B5E8(who, 200.0f);
        func_0013B5D0(who, 0.0f);
        func_0013B5F0(who, -20.0f);
        func_0013B4F0(who, vec_only_y(50.0f));
        func_0017FE78(D_004F48E0[0]);
        player_freeze(1);
        boss_sound_play(who, self->unk52C);
        self->unkC = FRAMES(0x78);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 4:
        if (--self->unkC <= 0) {
            self->unk148C = 1;
            func_0016FBC0((s32) self, 0, 8);
            func_0016FBC0((s32) self, 1, 8);
            boss_sound_play(who, self->unk4D4);
            sound_play(self->unk5B4);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_0016FBF0((s32) self, 0) != 0 && func_0016FBF0((s32) self, 1) != 0) {
            sound_stop(self->unk14C4);
            self->unk14C4 = sound_play_levels(self->unk5B0, 0xFFE, 0xFFE);
            self->unk5E8 = 1;
            func_0013B578(who, 20.0f);
            player_freeze(0);
            M2C_FIELD((s32) self, s32 *, 8) = 2;
        }
        break;
    }
}

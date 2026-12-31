#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
#include "version.h"
s32 effect_make_turned(s128, s128, s128, f32);
void boss_override_texture(s32, s128, s128);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0013D1E0(s32);
void func_0013D2C0(s32);
void func_0013D2C8(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00170C68(s32);
void func_00171178(s32);
void func_001712E0(s32);
void func_00171700(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
extern s128 D_004F4E80[];
extern s128 D_004F4E90[];
extern s128 D_004F4EA0[];
extern s128 D_004F4EB0[];
extern s128 D_004F4EC0[];
extern s128 D_004F4ED0[];
extern s128 D_004F4EE0[];
extern s128 D_004F4EF0[];
extern s128 D_004F4F00[];
extern s128 D_004F4F10[];
extern s128 D_004F4F20[];
extern s128 D_004F4F30[];
extern s128 D_004F4F40[];
extern s128 D_004F4F50[];
extern s128 D_004F4F60[];
extern s128 D_004F4F70[];
extern s128 D_004F4F80[];
extern s128 D_004F4F90[];

void func_0016DA30(s32 arg0, BossGoriack *self) {
    s32 who = self->unk0;

    if ((self->unk8 == 7 || self->unk8 == 8) && func_0013D1E0(who) != 0) {
        self->unk1494 = 0;
        func_0017CA68((s32) self + 4, 3);
        return;
    }
    func_001712E0((s32) self);
    switch (self->unk8) {
    case 0:
        func_00137CF8(who, self->unk1A0, 1, 0xA);
        func_00137B50(who, self->unk4AC, (s128) 0, 100.0f);
        self->unk5E4 = -300.0f;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion_passed(who, 0xB0) != 0) {
            func_0013D420(who, D_004F4E80[0], D_004F4E90[0], D_004F4EA0[0]);
            func_0013D420(who, D_004F4EB0[0], D_004F4EC0[0], D_004F4ED0[0]);
            sound_play(self->unk5B8);
        }
        if (boss_motion(who) == 0) {
            self->unk5E0 = random_below(2);
            boss_set_motion(who, M2C_FIELD((s32) self + self->unk5E0 * 0x10, s128 *, 0x1E0), 1);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion_passed(who, 0x14) != 0) {
            sound_play(self->unk550);
        }
        if (boss_motion_passed(who, 0x28) != 0) {
            boss_sound_stop(who);
            boss_sound_play(who, self->unk4B0);
            boss_effect_stop(who, D_004F4EE0[0]);
            func_00171178((s32) self);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 3:
        self->unk5E4 += PER_FRAME(4.0f);
        if (self->unk5E4 >= 0.0f) {
            self->unk5E4 = 0.0f;
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, M2C_FIELD((s32) self + self->unk5E0 * 0x10, s128 *, 0x200), 1);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 4:
        if (boss_motion_passed(who, 0xF0) != 0) {
            func_00171700((s32) self);
        }
        if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        boss_set_motion(who, M2C_FIELD((s32) self + self->unk5E0 * 0x10, s128 *, 0x220), 1);
        sound_play(self->unk4B4);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 6:
        if (boss_motion(who) == 0) {
            self->unk1494 = 1;
            boss_set_motion(who, self->unk240, 1);
            func_0013C3C8(who, D_004F4EF0[0], self->unk280, 1);
            boss_override_texture(who, D_004F4F00[0], D_004F4F10[0]);
            func_0013D420(who, D_004F4F20[0], D_004F4F30[0], D_004F4F40[0]);
            func_0013D2C0(who);
            sound_play(self->unk558);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 7:
        if (boss_motion_passed(who, 0x50) != 0) {
            effect_make_turned(D_004F4F50[0], boss_place(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            sound_play(self->unk588);
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk250, -1);
            func_0013D2C0(who);
            self->unkC = self->downTime;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 8:
        func_00170C68((s32) self);
        if (--self->unkC <= 0) {
            self->unk1494 = 0;
            func_0013D2C8(who);
            func_00137CF8(who, self->unk260, 1, 0xA);
            func_0013C3C8(who, D_004F4F60[0], self->unk2A0, 1);
            boss_override_texture(who, D_004F4F70[0], D_004F4F80[0]);
            boss_effect_stop(who, D_004F4F90[0]);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 9:
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

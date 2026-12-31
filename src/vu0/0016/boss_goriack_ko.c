#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
#include "game.h"
#include "version.h"
s32 effect_make_turned(s128, s128, s128, f32);
void boss_override_texture(s32, s128, s128);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
void boss_set_place(s32, s128);
void func_00138F70(s32);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_00138FA8(s32, s32);
void boss_put_on_ground(s32);
void func_00139A40(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
void func_0013B418(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B540(s32, f32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void boss_effect_stop(s32, s128);
void func_0016F380(s32, s32);
void func_0016F620(s32, s32);
s32 func_0016FB80(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
void func_00170AA8(s32);
void func_00173910(s32);
void func_00173928(s32);
void func_00173940(s128, s128, s128);
void func_001739C0(s32, s32);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
void func_0017CA68(s32, s32);
void func_0017FE78(s128);
s32 func_00180058(void);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_0019D840(s128);
void script_set_global(s32, s128, s128);
s128 sound_play(s32);
s32 func_001BCD90(void);
void fade_start(s32, s32, s128);
void fade_stop(void);
void player_freeze(s32);
void func_002C3A38(s32);
void player_freeze(s32);
s32 player_health(void);
void func_00171870(s32);
void func_001398D0(s32, s128, f32, s32);
extern s128 D_004F4CA0;
extern s128 D_004F4CB0[];
extern s128 D_004F4CC0[];
extern s128 D_004F4CD0[];
extern s128 D_004F4CE0[];
extern s128 D_004F4CF0[];
extern s128 D_004F4D00[];
extern s128 D_004F4D10[];
extern s128 D_004F4D20[];
extern s128 D_004F4D30[];
extern s128 D_004F4D40[];
extern s128 D_004F4D50[];
extern s128 D_004F4D60[];
extern s128 D_004F4D70[];

void boss_goriack_ko(s32 arg0, BossGoriack *self) {
    s32 who = self->unk0;
    s32 mode = func_001BCD90();
    s128 at;

    if (player_health() <= 0 && func_00180058() == 0) {
        func_0017CA68((s32) self + 4, 8);
        return;
    }
    switch (self->unk8) {
    case 0:
        BY_VERSION(func_002C3A38, player_freeze)(1);
        cinema_bars_show();
        self->unk5E8 = 0;
        func_0013B4C0(who, 2);
        func_0013B5E8(who, 120.0f);
        func_0013B5F0(who, -20.0f);
        func_0013B4F0(who, vec_only_y(30.0f));
        if (self->unk5C0 == 0) {
            boss_sound_play(who, self->unk524);
        } else {
            boss_sound_play(who, self->unk528);
        }
        self->unk14A0 = 0;
        boss_effect_stop(who, D_004F4CA0);
        self->unkC = FRAMES(0x12C);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (--self->unkC <= 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        if ((self->unk5C0 == 0 || mode == 0) && self->unkC == 0x64) {
            fade_start(2, 0x64, vec_with_word_x((s128) 0, 1));
        }
        break;
    case 2:
        if (self->unk5C0 == 0) {
            func_00138FA0(who);
            func_001739C0((s32) self, who);
            func_00173B78(func_00173AE0((s32) self), (s128) 0, 5);
            M2C_FIELD((s32) self, s32 *, 8)++;
        } else {
            func_00170AA8((s32) self);
            if (mode == 0) {
                M2C_FIELD((s32) self, s32 *, 8) = 7;
            } else {
                M2C_FIELD((s32) self, s32 *, 8) = 8;
            }
        }
        break;
    case 3:
        self->unk5CC = -1;
        self->unk5DC = -1;
        self->unk5C0 = 1;
        self->unk5E0 = 0;
        func_0016F380(arg0, (s32) self);
        func_00138FA0(who);
        func_00173910(func_0016FB80((s32) self, 0));
        func_00173910(func_0016FB80((s32) self, 1));
        func_00137CF8(who, self->unk340, 1, 0xA);
        func_0016FC50((s32) self, 0, 4, 1, 0xA);
        func_0016FC50((s32) self, 1, 4, 1, 0xA);
        self->unk5E8 = 1;
        func_0013B578(who, 20.0f);
        func_0017FE78(D_004F4CB0[0]);
        player_freeze(0);
        script_set_global(D_003B20A0.stage_values, D_004F4CC0[0], D_004F4CD0[0]);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 4:
        func_00173940(D_004F4CE0[0], (s128) 0, (s128) 0);
        func_00173940(D_004F4CF0[0], (s128) 0, (s128) 0);
        self->unk14A0 = -1;
        boss_set_place(who, vec_only_y(2.25f));
        fade_stop();
        fade_start(3, 0x64, (s128) 0);
        if (func_0019D840(D_004F4D00[0]) == 0) {
            cinema_bars_hide();
        }
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 5:
        func_001739C0((s32) self, who);
        func_0013B418(who);
        func_00138F90(who);
        func_00173928(func_0016FB80((s32) self, 0));
        func_00173928(func_0016FB80((s32) self, 1));
        if (mode != 0) {
            cinema_bars_hide();
        }
        func_00171870((s32) self);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 6:
        if (boss_motion_passed(who, 0x46) != 0 || boss_motion_passed(who, 0x64) != 0 || boss_motion_passed(who, 0x82) != 0 || boss_motion_passed(who, 0xA0) != 0) {
            sound_play(self->unk5A8);
            effect_make_turned(D_004F4D10[0], func_0016FCA8((s32) self, 1), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (boss_motion_passed(who, 0x55) != 0 || boss_motion_passed(who, 0x73) != 0 || boss_motion_passed(who, 0x91) != 0) {
            sound_play(self->unk5A8);
            effect_make_turned(D_004F4D20[0], func_0016FCA8((s32) self, 0), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    case 7:
        self->unk14A0 = -1;
        boss_set_place(who, vec_only_y(2.25f));
        player_freeze(0);
        fade_stop();
        fade_start(3, 0x64, (s128) 0);
        cinema_bars_hide();
        self->unk5E8 = 1;
        func_0013B578(who, 20.0f);
        func_0019D840(D_004F4D30[0]);
        func_0017CA68((s32) self + 4, 8);
        break;
    case 8:
        self->unk14A8 = 0;
        self->unk5C0 = 2;
        func_0016F620(arg0, (s32) self);
        func_00137CF8(who, self->unk450, 1, 0xA);
        boss_sound_play(who, self->unk528);
        at = vec_set(0.0f, 0.0f, 150.0f, 0.0f);
        func_00139A40(who, 60.0f, -0.1f);
        func_001398D0(who, at, func_00139A80(who), 1);
        func_00138FA8(who, 0);
        boss_override_texture(who, D_004F4D40[0], D_004F4D50[0]);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 9:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk460, -1);
            self->unk14A0 = -1;
        }
        if (func_00139AC8(who) != 0) {
            boss_set_motion(who, self->unk470, 1);
            boss_override_texture(who, D_004F4D60[0], D_004F4D70[0]);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 10:
        if (boss_motion(who) == 0) {
            boss_put_on_ground(who);
            func_00138F70(who);
            boss_set_motion(who, self->unk480, -1);
            self->unk5E8 = 0;
            func_0013B4C0(who, 1);
            func_0013B560(who, 60.0f);
            func_0013B578(who, 20.0f);
            func_0013B540(who, 0.0f);
            player_freeze(0);
            cinema_bars_hide();
            func_0017CA68((s32) self + 4, 8);
        }
        break;
    }
}

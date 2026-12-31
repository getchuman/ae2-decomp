#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
#include "version.h"
void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_turn_to_player(s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_001610C0(s32, f32, f32, f32);
void func_00161858(s32);
void func_0017CA68(s32, s32);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_0019D840(s128);
s128 sound_play(s32);
s32 channel_start(s32);
s32 func_001BCD90(void);
s32 player_has_arrived(void);
void player_freeze(s32);
extern s32 D_003E0664[];
extern s32 D_003E01C4[];
extern s128 D_004F2310[];

void boss_red_intro(s32 arg0, BossRed *self) {
    s32 who = self->unk0;
    s32 i;

    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        for (i = 0; i < 4; i++) {
            func_00161858(i);
        }
        self->unk8++;
        break;
    case 1:
        if (player_has_arrived() != 0) {
            self->unk8++;
        }
        return;
    case 2:
        if (func_001BCD90() != 0) {
            self->unk8 = 5;
            channel_start(1);
        } else if (D_003E0664[0] >= 3) {
            self->unk8++;
            channel_start(1);
        } else {
            if (func_0019D840(D_004F2310[0]) == 0) {
                channel_start(1);
            }
            self->unk8 = 5;
        }
        break;
    case 3:
        cinema_bars_show();
        player_freeze(1);
        boss_turn_to_player(who);
        func_00137CF8(who, self->unk490, 1, 0xA);
        func_001610C0((s32) self, 1.0f, 20.0f, 40.0f);
        func_0013B4C0(who, 2);
        func_0013B4E0(who, vec_add(boss_place(who), vec_with_y((s128) 0, 10.0f)));
        func_0013B560(who, 60.0f);
        func_0013B578(who, 15.0f);
        self->unk8++;
        break;
    case 4:
        if (D_003E01C4[0] & 8) {
            cinema_bars_hide();
            self->unk8++;
        } else {
            if (boss_motion_passed(who, 0x41) != 0) {
                boss_sound_play(who, self->unk638);
            }
            if (boss_motion_passed(who, 0xF5) != 0) {
                sound_play(self->unk5F4);
            }
            if (boss_motion(who) == 0) {
                cinema_bars_hide();
                func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
                self->unkC = FRAMES(0x50);
                self->unk8++;
            }
        }
        break;
    case 5:
        if (--self->unkC <= 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                player_freeze(0);
                func_0013B3F8(who);
                func_0013B4C0(who, 4);
                func_0017CA68((s32) self + 4, 2);
                sound_play(self->unk668);
            }
        }
        break;
    }
}

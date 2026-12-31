#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_yellow.h"
#include "version.h"

void boss_sound_play(void *, s32);
void func_00137D80(s32);
s32 boss_motion_passed(s32, s32);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_0017CA68(void *, s32);
s32 func_0018EAE8(s128);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_0019D840(s128);
s32 channel_start(s32);
s32 func_001BCD90(void);
s8 player_has_arrived(void);
void player_freeze(s32);

extern s32 D_003E01C4[];
extern s32 D_003E0664[];
extern u8 D_004EE950[];
extern u8 D_004EE960[];

void boss_yellow_intro(s32 arg0, BossYellow *self) {
    s32 actor;
    s32 timer;
    s32 delay;
    s32 state;

    state = self->unk8;
    actor = self->unk0;
    switch (state) {
    case 0:
        if ((func_001BCD90() == 0) && (D_003E0664[0] < 3) && (func_0018EAE8(M2C_FIELD((void *)D_004EE950, s128 *, 0)) == 0)) {
            func_00138FA0(actor);
        } else {
            func_00138F90(actor);
        }
        self->unk8++;
        break;
    default:
        return;
    case 1:
        if (player_has_arrived() != 0) {
            self->unk8++;
        }
        break;
    case 2:
        func_00138F90(actor);
        if (func_001BCD90() != 0) {
            self->unk8 = 5;
            channel_start(1);
        } else if (D_003E0664[0] >= 3) {
            self->unk8++;
            channel_start(1);
        } else if (func_0019D840(M2C_FIELD((void *)D_004EE960, s128 *, 0)) != 0) {
            self->unk8 = 6;
        } else {
            self->unk8 = 5;
            channel_start(1);
        }
        break;
    case 3:
        cinema_bars_show();
        player_freeze(1);
        func_00148370(actor, self->unk1E0, 1, 0xA, self->speed_bs_yel_kogeki2);
        func_0013B3F8(actor);
        func_0013B4C0(actor, 3);
        func_0013B560(actor, 80.0f);
        func_0013B578(actor, 15.0f);
        func_0013B4F0(actor, pcpyld_0b(pextlw_a0(15.0f)));
        self->unk8++;
        break;
    case 4:
        if (D_003E01C4[0] & 8) {
            cinema_bars_hide();
            self->unkC = 0;
            self->unk8 = 5;
            break;
        }
        if (boss_motion_passed(actor, 0xA) != 0) {
            boss_sound_play((void *)actor, self->unk308);
        }
        if (boss_motion_passed(actor, 0x6C) != 0) {
            func_00148370(actor, self->unkC0, -1, 0xA, self->speed_bs_yel_taiki1);
            cinema_bars_hide();
            self->unkC = FRAMES(0x50);
            self->unk8++;
        }
        break;
    case 5:
        timer = self->unkC - 1;
        self->unkC = timer;
        if ((timer <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            player_freeze(0);
            func_0013B3F8(actor);
            func_0013B4C0(actor, 4);
            func_0013B578(actor, self->camHeight);
            func_0013B560(actor, self->camDist);
            func_0013B4F0(actor, (s128) 0);
            func_0017CA68((u8 *) self + 4, 1);
        }
        break;
    case 6:
        delay = self->unkC - 1;
        self->unkC = delay;
        if ((delay <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            player_freeze(0);
            func_0013B3F8(actor);
            func_0013B4C0(actor, 4);
            func_0013B578(actor, self->camHeight);
            func_0013B560(actor, self->camDist);
            func_0013B4F0(actor, (s128) 0);
            func_00137D80(actor);
            self->unk3C4 = 0;
            func_0017CA68((u8 *) self + 4, 4);
            self->unk8 = 7;
        }
        break;
    }
}

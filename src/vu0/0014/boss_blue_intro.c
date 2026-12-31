#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
#include "boss/boss_blue.h"
#include "version.h"

s32 func_001BCD90(void);
s32 channel_start(s32);
s32 func_0019D840(s128);
void cinema_bars_show(void);
void player_freeze(s32);
void func_00137CF8(s32, s128, s32, s32);
void boss_turn_to_player(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B4F0(s32, s128);
void cinema_bars_hide(void);
s32 boss_motion_passed(s32, s32);
void boss_sound_play(s32, s32);
s32 boss_motion(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013B3F8(s32);
void func_0017CA68(s32, s32);
extern s128 D_003E0664;
extern s128 D_004EDD40;
extern s128 D_003E01C4;
extern s128 D_004EDD50;
extern s128 D_004EDD60;
extern s128 D_004EDD70;
extern s128 D_004EDD80;
extern s128 D_004EDD90;
extern s128 D_004EDDA0;

static inline s128 vec_y_only(f32 y) {
    s128 r;
    __asm__("pextlw %0,%1,$0" : "=r"(r) : "r"(y));
    __asm__("pcpyld %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

void boss_blue_intro(s32 arg0, BossBlue *self) {
    s32 o = M2C_FIELD((s32) self, AnyField *, 0).w;
    switch (M2C_FIELD((s32) self, AnyField *, 8).w) {
    case 0:
        if (func_001BCD90() != 0) {
            M2C_FIELD((s32) self, AnyField *, 8).w = 4;
            channel_start(1);
        } else if (*(s32 *) &D_003E0664 >= 3) {
            M2C_FIELD((s32) self, AnyField *, 8).w++;
            channel_start(1);
        } else {
            if (func_0019D840(D_004EDD40) == 0) channel_start(1);
            M2C_FIELD((s32) self, AnyField *, 8).w = 4;
        }
        break;
    case 1:
        cinema_bars_show();
        player_freeze(1);
        func_00137CF8(o, M2C_FIELD((s32) self, AnyField *, 0x210).v, 1, 10);
        boss_turn_to_player(o);
        func_0013B4C0(o, 3);
        func_0013B560(o, 40.0f);
        func_0013B578(o, 10.0f);
        func_0013B4F0(o, vec_y_only(10.0f));
        M2C_FIELD((s32) self, AnyField *, 8).w++;
        return;
    case 2:
        if (*(s32 *) &D_003E01C4 & 8) {
            cinema_bars_hide();
            M2C_FIELD((s32) self, AnyField *, 0xC).w = 0;
            M2C_FIELD((s32) self, AnyField *, 8).w = 4;
            break;
        }
        if (boss_motion_passed(o, 0x1E) != 0) boss_sound_play(o, M2C_FIELD((s32) self, AnyField *, 0x2D8).w);
        if (boss_motion(o) == 0) {
            func_00137CF8(o, M2C_FIELD((s32) self, AnyField *, 0x220).v, 1, 10);
            M2C_FIELD((s32) self, AnyField *, 8).w++;
        }
        break;
    case 3:
        if (*(s32 *) &D_003E01C4 & 8) {
            cinema_bars_hide();
            M2C_FIELD((s32) self, AnyField *, 0xC).w = 0;
            M2C_FIELD((s32) self, AnyField *, 8).w = 4;
            break;
        }
        if (boss_motion_passed(o, 0x28) != 0) boss_sound_play(o, M2C_FIELD((s32) self, AnyField *, 0x2FC).w);
        if (boss_motion(o) == 0) {
            func_00137CF8(o, M2C_FIELD((s32) self, AnyField *, 0x1F0).v, 1, 10);
            cinema_bars_hide();
            M2C_FIELD((s32) self, AnyField *, 8).w++;
            M2C_FIELD((s32) self, AnyField *, 0xC).w = FRAMES(0x50);
        }
        break;
    case 4:
        if ((self->unkC -= 1) <= 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                func_0013D420(o, D_004EDD50, D_004EDD60, D_004EDD70);
                func_0013D420(o, D_004EDD80, D_004EDD90, D_004EDDA0);
                boss_sound_play(o, M2C_FIELD((s32) self, AnyField *, 0x314).w);
                player_freeze(0);
            func_0013B3F8(o);
            func_0013B4C0(o, 4);
            func_0013B578(o, M2C_FIELD((s32) self, AnyField *, 0x14).f);
            func_0013B560(o, M2C_FIELD((s32) self, AnyField *, 0x10).f);
            func_0013B4F0(o, 0);
            func_0017CA68((s32) self + 4, 1);
        }
        }
        break;
    }
}

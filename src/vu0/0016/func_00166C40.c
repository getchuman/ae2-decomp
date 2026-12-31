#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 effect_make_turned(s128, s128, s128, f32);
void boss_sound_play(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 name_table_value(s32, s128);
void func_0013B090(s32, s128);
void func_00168298(s32);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s32 func_00168400(s32);
void func_00169580(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
void func_0017ECF0(void);
void boss_hit_player(s32, s128, s32, s32);
void func_0017F720(void);
void func_0017F760(s128, s128, s128, s128, s128);
s128 sound_play(s32);
void vibration_play(s128, s32);
void camera_shake(f32, f32, f32, s32);
void player_freeze(s32);
extern s128 D_004F3BB0[];
extern s128 D_004F3BC0[];
extern s128 D_004F3BD0[];
extern s128 D_004F3BE0[];
extern s128 D_004F3BF0[];
extern s128 D_004F3C00[];
extern s128 D_004F3C10[];
#include "script_stack.h"
#include "boss/boss_bigyel.h"
#include "game.h"
#include "version.h"
static inline s128 up_from(s128 v, f32 y) {
    s128 hi, t;

    __asm__("pextlw %0,%1,%2" : "=r"(t) : "r"(y), "r"(v));
    __asm__("pcpyud %0,%1,%1" : "=r"(hi) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(hi) : "r"(hi), "r"(t));
    return hi;
}

void func_00166C40(s32 arg0, BossBigyel *self) {
    s32 who = self->unk0;
    s128 at;
    f32 far;

    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        func_00137D28(who, self->unk1D0, 1, self->speed_bs_bgy_pakun1);
        func_00168298((s32) self);
        self->unkBA0 = 0;
        self->unkBE4 = 1;
        self->unk8++;
        break;
    case 1:
        if (boss_motion_passed(who, 0x14) != 0) {
            boss_sound_play(who, self->unk398);
        }
        if (boss_motion_passed(who, 0xD0) != 0) {
            camera_shake(3.0f, 5.0f, 1.0f, 0x1E);
            effect_make_turned(D_004F3BB0[0], name_table_value(who, D_004F3BC0[0]), vec_with_y((s128) 0, 1.0f), 10.0f);
            sound_play(self->unk3BC);
            vibration_play(D_004F3BD0[0], 0);
            func_00169580((s32) self);
            func_0017ECF0();
            if (self->unkB3C != 0) {
                self->unk8++;
            } else {
                self->unk8 = 3;
            }
        }
        break;
    case 2:
        if (self->unkB3C != 0) {
            func_001682C8((s32) self, name_table_value(who, D_004F3BE0[0]), 8.0f, 8.0f, 0.1f, 300.0f);
            self->unkBA0 = 1;
            self->unkB38 = 0;
            sound_play(0x1813);
            sound_play(self->unk3D4);
            func_0017F720();
            player_freeze(1);
            self->unk8 = 4;
        } else {
            self->unk8 = 3;
        }
        break;
    case 3:
        at = ground_below(player_place());
        far = low_float(prot3w(at));
        if (low_float(prot3w(player_place())) < far) {
            func_0017F760(at, vec_with_z((s128) 0, 1.0f), up_from((s128) 0, 1.0f), up_from((s128) 0, 1.0f), (s128) 0);
        }
        if (boss_motion_passed(who, 0xD4) != 0) {
            func_00137D50(who, self->unk1F0, 1, 0xA, self->speed_bs_bgy_pakun3);
            self->unk8 = 8;
        }
        break;
    case 4:
        if (func_00168400((s32) self) == 0) {
            func_0013B090(who, D_004F3BF0[0]);
        }
        if (boss_motion_passed(who, 0x64) != 0) {
            sound_play(self->unk3C0);
        }
        if (boss_motion(who) == 0) {
            func_00137D28(who, self->unk1E0, 1, self->speed_bs_bgy_pakun2);
            self->unk8++;
        }
        break;
    case 5:
        if (D_003B20A0.frame % FRAMES(30) == 0) {
            sound_play(self->unk3C8);
        }
        func_0013B090(who, D_004F3C00[0]);
        if (boss_motion_passed(who, 0x90) != 0) {
            func_001682C8((s32) self, name_table_value(who, D_004F3C10[0]), 0.0f, self->spitSpd, self->spitAcc, 0.0f);
            boss_sound_play(who, self->unk3AC);
            self->unk8++;
        }
        break;
    case 6:
        if (func_00168400((s32) self) == 0) {
            boss_hit_player(arg0, (s128) 0, 0, 0x80000);
            self->unkB38 = 1;
            self->unk8++;
        }
        break;
    case 7:
        player_freeze(0);
        if (boss_motion(who) == 0) {
            self->unk8++;
        }
        break;
    case 8:
        if (boss_motion(who) == 0) {
            self->unkBE4 = 0;
            func_0017CA68((s32) self + 4, 0);
        }
        break;
    }
}

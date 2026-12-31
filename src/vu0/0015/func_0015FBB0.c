#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
s32 effect_make(s128, s128);
void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_set_height(s32, f32);
s128 name_table_value(s32, s128);
void func_00138FA8(s32, s32);
void boss_turn_to(s32, s128);
void boss_turn_to_player(s32);
void boss_put_on_ground(s32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
void func_001399C8(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AB0(s32);
s32 func_00139AC8(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
s128 func_00160B68(s32);
void func_00160F60(s32);
void func_00161238(s32);
void func_00161808(s32);
s32 func_001618D8(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 vec_turn_y(s128, f32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s128 direction_between_flat(s128, s128);
extern s128 D_004F2AF0[];
extern s128 D_004F2B00[];
extern s128 D_004F2B10[];
extern s128 D_004F2B20[];
extern s128 D_004F2B30[];
extern s128 D_004F2B40[];
extern s128 D_004F2B50[];
extern s128 D_004F2B60[];
extern s128 D_004F2B70[];
extern s128 D_004F2B80[];
extern s128 D_004F2B90[];
extern s128 D_004F2BA0[];
extern s128 D_004F2BB0[];

void func_0015FBB0(s32 arg0, BossRed *self) {
    s32 pick[4];
    s32 who = self->unk0;

    if (func_0013D1E0(who) != 0) {
        if (self->unk8 == 11) {
            func_0017CA68((s32) self + 4, 9);
            return;
        }
        if (self->unk8 == 12) {
            func_0017CA68((s32) self + 4, 0xF);
            return;
        }
    }
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        if (self->unkC++ >= self->diveWait) {
            self->unk8++;
        }
        break;
    case 1: {
        s128 way = vec_turn_y(direction_between_flat(boss_place(who), player_place()), 0.78539801f);

        if (low_float(way) < 0.0f && low_float(pcpyud_a0(way)) < 0.0f) {
            pick[0] = 1;
            pick[1] = 2;
            pick[2] = 3;
        } else if (low_float(way) >= 0.0f && low_float(pcpyud_a0(way)) < 0.0f) {
            pick[0] = 0;
            pick[1] = 2;
            pick[2] = 3;
        } else if (low_float(way) >= 0.0f && low_float(pcpyud_a0(way)) >= 0.0f) {
            pick[0] = 0;
            pick[1] = 1;
            pick[2] = 3;
        } else {
            pick[0] = 0;
            pick[1] = 1;
            pick[2] = 2;
        }
        self->unk770.v = func_00160B68(pick[(s32) (random_unit() * 3.0f)]);
        boss_set_motion(who, self->unk3B0, 1);
        boss_turn_to(who, self->unk770.v);
        boss_sound_play(who, self->unk5F0);
        func_0013B5F0(who, self->camDiveHi);
        func_0013B5E8(who, self->camDiveRad);
        self->unk8++;
        break;
    }
    case 2:
        if (boss_motion_passed(who, 0x30) != 0) {
            func_001399C8(who, self->diveJmpSpd, self->diveJmpGrav);
            func_001398D0(who, self->unk770.v, func_00139A80(who) * 0.5f, 1);
            func_00138FA8(who, 0);
            effect_make(D_004F2AF0[0], boss_place(who));
            func_0013D420(who, D_004F2B00[0], D_004F2B10[0], D_004F2B20[0]);
            sound_play(self->unk6BC);
            self->unk8++;
        }
        break;
    case 3:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk3C0, -1);
        }
        if (func_00139A98(who) != 0) {
            boss_set_motion(who, self->unk3D0, 1);
            self->unk8++;
        }
        break;
    case 4:
        if (func_00139AB0(who) == 0 && boss_motion(who) == 0) {
            func_00139980(who);
            boss_put_on_ground(who);
            boss_set_height(who, 35.0f);
            sound_play(self->unk6A0);
            boss_set_motion(who, self->unk3E0, 1);
            boss_turn_to_player(who);
            effect_make(D_004F2B30[0], name_table_value(who, D_004F2B40[0]));
            boss_sound_play(who, self->unk628);
            boss_effect_stop(who, D_004F2B50[0]);
            self->unk8++;
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk3F0, 1);
            self->unk8++;
        }
        break;
    case 6:
        if (boss_motion_passed(who, 0x17) != 0) {
            func_00160F60((s32) self);
            func_001399C8(who, self->diveSpd, self->diveGrav);
            func_001398D0(who, self->unk770.v, func_00139A80(who) + PER_FRAME(low_float(prot3w(boss_place(who))) / self->diveSpd) * 0.5f, 1);
            effect_make(D_004F2B60[0], boss_place(who));
            func_0013D420(who, D_004F2B70[0], D_004F2B80[0], D_004F2B90[0]);
            boss_sound_play(who, self->unk630);
            self->unk8++;
        }
        break;
    case 7:
        if (func_001618D8((s32) self) == 0 && func_0013A7F0(who, boss_place(who), self->diveSphere) != 0) {
            self->unk70C = 1;
        }
        if (func_00139AC8(who) != 0) {
            func_00139980(who);
            boss_put_on_ground(who);
            camera_shake(0.99999995f, 12.0f, 0.0f, 0x1E);
            func_00161808(1);
            boss_effect_stop(who, D_004F2BA0[0]);
            effect_make(D_004F2BB0[0], boss_place(who));
            self->unk8 = 10;
        }
        break;
    case 10:
        if (self->unk70C != 0) {
            boss_set_motion(who, self->unk400, 1);
            self->unk8 = 12;
        } else {
            boss_set_motion(who, self->unk410, 1);
            boss_lamp_on(who);
            self->unk8++;
        }
        break;
    case 11:
        if (boss_motion_passed(who, 0xA8) != 0) {
            sound_play(self->unk604);
            boss_lamp_off(who);
            self->unk8++;
        }
        break;
    case 12:
        if (boss_motion(who) == 0) {
            func_00161238((s32) self);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

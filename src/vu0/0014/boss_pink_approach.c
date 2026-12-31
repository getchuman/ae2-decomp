#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 effect_make(s128, s128);
void boss_lamp_on(s32);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_set_direction(s32, s128);
f32 boss_player_distance(s32);
s32 func_00138ED0(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
s32 func_0013D1E0(s32);
s32 func_0014DE58(s128);
void func_0014E258(s32, s32);
void func_0014EDB0(s32);
void func_0017CA68(s32, s32);
s128 player_place(void);
extern s128 D_004EF440[];
#include "script_stack.h"
#include "boss/boss_pink.h"
#include "game.h"
#include "version.h"

void boss_pink_approach(s32 arg0, BossPink *self) {
    s32 who = self->unk0;
    s32 level, off;

    if (self->unk8 < 2 && func_0013D1E0(who) != 0) {
        func_0017CA68((s32) self + 4, 5);
        return;
    }
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        boss_lamp_on(who);
        if (self->unk46C == 0) {
            boss_set_motion(who, self->unk230, 1);
            boss_sound_play(who, self->unk3B0);
        } else {
            func_00137D80(who);
        }
        self->unk5E0.v = player_place();
        self->unk5F0 = 0;
        self->unkC = 0;
        self->unk8++;
        break;
    case 1:
        if (boss_motion(who) == 0) {
            if (self->unk46C == 0) {
                func_00137CF8(who, self->unk2A0, -1, 0xA);
            } else {
                func_00137CF8(who, self->unk380, -1, 0xA);
            }
        }
        if (self->unk46C == 0 && boss_motion_passed(who, 1) != 0) {
            effect_make(D_004EF440[0], boss_place(who));
        }
        func_0014EDB0((s32) self);
        if (D_003B20A0.frame % FRAMES(120) == 0) {
            if (self->unk46C == 0) {
                off = random_below(2) != 0 ? 0x410 : 0x3E0;
                boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            } else {
                off = random_below(2) != 0 ? 0x3B8 : 0x3B4;
                boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            }
        }
        if (self->unk46C == 0) {
            level = (0x64 - func_00138ED0(who)) / 20;
        } else {
            level = (0x3C - func_00138ED0(who)) / 20;
        }
        if (self->flashDist <= boss_player_distance(who) && D_003B20A0.frame % M2C_FIELD((s32) self, u32 *, 0xCC) == 0 && random_below(0x64) < M2C_FIELD((s32) self + level * 4, s32 *, 0x5D0)) {
            if (self->unk46C == 0) {
                self->unk470 = 1;
            } else {
                self->unk470 = 2;
            }
            func_0017CA68((s32) self + 4, 4);
            return;
        }
        if (--self->unk5DC <= 0) {
            func_0017CA68((s32) self + 4, 6);
            return;
        }
        {
            if (func_0014DE58(player_place()) == 0) {
                self->unkC++;
            } else {
                self->unkC = 0;
            }
            if (self->unkC >= FRAMES(0xA) + 1) {
                self->unk8++;
            }
        }
        break;
    case 2:
        if (self->unk46C == 0) {
            func_00137CF8(who, self->unk270, -1, 0xA);
        }
        func_001398A8(who, self->unk5C0, self->wlkSpd, 0);
        boss_set_direction(who, vec_with_z((s128) 0, 1.0f));
        if (self->unk46C != 1) {
            self->unk8 = 5;
        } else {
            self->unk8++;
        }
        break;
    case 3:
        if (func_00139998(who) == 0) {
            func_00137D50(who, self->unk2D0, 1, 0xA, 1.8f);
            boss_sound_play(who, self->unk3C4);
            self->unk8++;
        }
        break;
    case 4:
        boss_turn_toward(who, (s128) 0, 4.0f);
        if (boss_motion_passed(who, 0x4C) != 0) {
            func_0014E258((s32) self, 1);
        }
        if (boss_motion(who) == 0) {
            self->unk8++;
        }
        break;
    case 5:
        if (func_00139998(who) == 0) {
            func_0017CA68((s32) self + 4, 2);
        }
        break;
    }
}

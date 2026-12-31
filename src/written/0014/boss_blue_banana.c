#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_blue.h"
#include "game.h"

void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 name_table_value(s32, s128);
void func_00138FA8(s32, s32);
void boss_turn_to(s32, s128);
void boss_put_on_ground(s32);
s32 func_00139998(s32);
void func_001399E8(s32, f32, f32);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void func_0013D5E8(s32);
void func_00144658(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
f32 boomerang_smell(void);
s128 direction_between_flat(s128, s128);
s128 boomerang_smell_position(void);
void func_001395D8(s32, f32, s128);
void func_001398D0(s32, s128, f32, s32);

extern s128 D_004EDF00[];
extern s128 D_004EDF10[];
extern s128 D_004EDF20[];
extern s128 D_004EDF30[];

void boss_blue_banana(s32 arg0, BossBlue *self) {
    s128 way;
    s32 who = self->unk0;

    if (func_0013D1E0(who) != 0) {
        func_0017CA68((s32) self + 4, 8);
        return;
    }
    switch (self->unk8) {
    case 0:
        func_0013D5E8(who);
        boss_put_on_ground(who);
        boss_turn_to(who, boomerang_smell_position());
        func_00137CF8(who, self->unk2A0, 1, 0xA);
        func_0013D2D8(who);
        boss_sound_play(who, self->unk334);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion_passed(who, 0x16) != 0) {
            way = vec_scale(direction_between_flat(boomerang_smell_position(), boss_place(who)), 10.0f);
            func_001398D0(who, vec_add(boomerang_smell_position(), way), 50.0f, 1);
            func_001399E8(who, 1.4f, 50.0f);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk2B0, -1);
        }
        if (func_00139998(who) == 0) {
            func_00137B50(who, self->unk318, (s128) 0, 100.0f);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 3:
        func_00138FA8(who, 0);
        func_001395D8(who, -4.0f, boomerang_smell_position());
        if ((u32) D_003B20A0.frame % FRAMES(8) == 0) {
            effect_make_turned(D_004EDF00[0], name_table_value(who, D_004EDF10[0]), vec_with_y((s128) 0, 1.0f), 1.6f);
        }
        if (boomerang_smell() <= 0.0f) {
            boss_set_motion(who, self->unk2C0, 1);
            boss_sound_stop(who);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 4:
        if (boss_motion_passed(who, 0xC) != 0) {
            func_00144658((s32) self);
            effect_make(D_004EDF20[0], name_table_value(who, D_004EDF30[0]));
            sound_play(self->unk37C);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            func_00137CF8(who, self->unk240, 1, 0xA);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 6:
        if (boss_motion_passed(who, 0x14) != 0) {
            boss_sound_play(who, self->unk330);
        }
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

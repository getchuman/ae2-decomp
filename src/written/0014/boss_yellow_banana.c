#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_yellow.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void func_00137DC8(s32, s32);
s32 func_00137DD0(s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00137E70(s32);
s128 boss_place(s32);
void boss_set_place(s32, s128);
f32 boss_distance_to(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_001395D8(s32, f32, s128);
void boss_turn_to(s32, s128);
void boss_put_on_ground(s32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_001399E8(s32, f32, f32);
s32 func_00139AC8(s32);
s32 func_0013CFE0(s32);
void func_0013D2D8(s32);
void func_001482C8(s32, s128, s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
s32 func_00148D80(s128);
s32 func_00148F20(s32);
void func_001490C0(s32, s32);
s128 direction_between_flat(s128, s128);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s32 sound_play_levels(s32, s32, s32);
s32 effect_make(s128, s128);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
void player_freeze(s32);

extern s32 D_003B2B20[];
extern s128 D_004EEA70[];
extern s128 D_004EEA80[];
extern s128 D_004EEA90[];

void boss_yellow_banana(s32 arg0, BossYellow *self) {
    s32 who = self->unk0;
    s128 pos;
    s128 way;

    switch (self->unk8) {
    case 0:
        player_freeze(0);
        boss_put_on_ground(who);
        boss_turn_to(who, boomerang_smell_position());
        func_0013D2D8(who);
        func_001482C8(who, self->unk270, 1, self->speed_bs_yel_banana1);
        boss_sound_play(who, self->unk34C);
        self->unk8++;
    default:
        return;
    case 1:
        if (boss_motion_passed(who, 0x18) != 0) {
            if (boss_distance_to(who, boomerang_smell_position()) >= 30.0f) {
                pos = boomerang_smell_position();
                way = vec_scale(direction_between_flat(pos, boss_place(who)), 30.0f);
                func_001398D0(who, vec_add(boomerang_smell_position(), way), 50.0f, 1);
            } else {
                func_00139980(who);
            }
            func_001399E8(who, 3.0f, 50.0f);
            self->unk8++;
            return;
        }
        break;
    case 2:
        if (boss_motion_passed(who, 0x28) != 0) {
            func_00148428(who);
        }
        if (func_00137DD0(who) >= FRAMES(0x28)) {
            if (func_00139998(who) == 0) {
                if (func_00139AC8(who) != 0) {
                    pos = boomerang_smell_position();
                    way = vec_scale(direction_between_flat(pos, boss_place(who)), 30.0f);
                    boss_set_place(who, vec_add(boomerang_smell_position(), way));
                    func_00137B50(who, M2C_FIELD((s32) self, u32 *, 0x358), (s128) 0, 100.0f);
                    self->unk8++;
                    return;
                }
            }
        }
        break;
    case 3:
        func_00138FA8(who, 0);
        func_001395D8(who, -10.0f, boomerang_smell_position());
        if (boomerang_smell() <= 0.0f) {
            boss_sound_stop(who);
            func_00148460(who);
            self->unk8++;
            return;
        }
        break;
    case 4:
        if (boss_motion_passed(who, 0x3C) != 0) {
            func_001490C0((s32) self, 0x28);
            if (func_00148D80(ground_below(name_table_value(who, D_004EEA70[0]))) != 0) {
                sound_play_levels(self->unk38C, 0xFFE, 0xFFE);
                self->unk8 = 6U;
            } else {
                self->unk8++;
                return;
            }
        }
        break;
    case 5:
        if (boss_motion_passed(who, 0x6E) != 0) {
            func_001490C0((s32) self, 0x14);
        }
        if (boss_motion_passed(who, 0xFA) != 0) {
            effect_make(D_004EEA80[0], name_table_value(who, D_004EEA90[0]));
            boss_sound_play(who, self->unk324);
        }
        if (func_00137E70(who) >= 0xD2) {
            func_00148F20((s32) self);
        }
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    case 6:
        func_00148370(who, self->unk220, 1, 0xA, self->speed_bs_yel_yarare2);
        if (func_0013CFE0(who) != 0) {
            func_0017CA68((s32) self + 4, 6);
            boss_sound_play(who, self->unk320);
            return;
        }
        func_00137DC8(who, 0x78);
        boss_sound_play(who, M2C_FIELD((s32) self + D_003B2B20[random_below(4)] * 4, u32 *, 0x2F0));
        self->unk8++;
        return;
    case 7:
        if (boss_motion(who) == 0) {
            if ((self->unk560 == 0) && (func_00138ED0(who) >= 0x3C)) {
                self->unk3C4 = 1;
            } else {
                self->unk3C4 = 2;
            }
            func_0017CA68((s32) self + 4, 4);
            return;
        }
        break;
    }
}

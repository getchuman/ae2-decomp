#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
#include "game.h"
s32 effect_make(s128, s128);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137D28(s32, s128, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_distance_to(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00139518(s32, f32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_0013D688(s32, s128, s128);
s32 func_0013E230(s32);
s128 func_00160CC8(s32, f32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161610(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
extern s128 D_004F2680[];
extern s128 D_004F2690[];
extern s128 D_004F26A0[];
extern s128 D_004F26B0[];
extern s128 D_004F26C0[];
extern s128 D_004F26D0[];
extern s128 D_004F26E0[];
extern s128 D_004F26F0[];
extern s128 D_004F2700[];
extern s128 D_004F2710[];
extern s128 D_004F2720[];
extern s128 D_004F2730[];
extern s128 D_004F2740[];
extern s128 D_004F2750[];
extern s128 D_004F2760[];

void func_0015DCD8(s32 arg0, BossRed *self) {
    s32 who = self->unk0;

    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        if (func_0013E230((s32) self + 0x780) == 0) {
            self->unk8++;
        }
        if (self->unkC++ >= self->lariatWait) {
            self->unk8++;
        }
        break;
    case 1:
        boss_turn_to_player(who);
        boss_set_motion(who, self->unk240, 1);
        effect_make(D_004F2680[0], name_table_value(who, D_004F2690[0]));
        boss_sound_play(who, self->unk5EC);
        sound_play(self->unk6C8);
        self->unk8++;
        break;
    case 2:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk1F0, 1);
            func_001610C0((s32) self, 4.0f, 40.0f, 60.0f);
            self->unk770.v = func_00160CC8((s32) self, 150.0f);
            if (vec_equal(self->unk770.v, (s128) 0)) {
                self->unk770.v = func_00160CC8((s32) self, 200.0f);
            }
            self->unk8++;
        }
        break;
    case 3:
        boss_turn_toward(who, self->unk770.v, 4.0f);
        if (boss_motion_passed(who, 0x1E) != 0) {
            func_001610C0((s32) self, 4.0f, 40.0f, 90.0f);
            func_001398A8(who, self->unk770.v, self->runSpd, 1);
            func_00160F60((s32) self);
            boss_sound_play(who, self->unk64C);
            self->unk8++;
        }
        break;
    case 4:
        if (boss_motion_passed(who, 0xC) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(who, 0x1C) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk200, -1);
        }
        if (boss_distance_to(who, func_001399B0(who)) < 100.0f && boss_motion_is(who, self->unk250) == 0) {
            func_00137D28(who, self->unk250, 1, 1.4f);
        }
        if (func_00139998(who) == 0) {
            boss_turn_to(who, self->unk770.v);
            boss_turn(who, 180.0f);
            func_00161790(self->unk840, 0);
            sound_play(self->unk688);
            func_001610C0((s32) self, 4.0f, 20.0f, 40.0f);
            self->unk8++;
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            s128 dir;

            boss_turn_to(who, self->unk770.v);
            boss_set_motion(who, self->unk260, 1);
            self->unk734 = self->lariatSpd;
            self->unk738 = self->lariatTime;
            dir = vec_normalize(vec_with_y(boss_direction(who), 10.0f));
            func_0013D420(who, D_004F26A0[0], D_004F26B0[0], D_004F26C0[0]);
            func_0013D420(who, D_004F26D0[0], D_004F26E0[0], D_004F26F0[0]);
            func_0013D688(who, D_004F2700[0], dir);
            func_0013D688(who, D_004F2710[0], dir);
            sound_play(self->unk6CC);
            func_001610C0((s32) self, 4.0f, 40.0f, 40.0f);
            self->unk8++;
        }
        break;
    case 6:
        if (boss_motion_passed(who, 0xC) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(who, 0x1A) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(who, 0x26) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion_passed(who, 0x36) != 0) {
            sound_play(self->unk6B0);
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk270, -1);
        }
        func_00139518(who, self->unk734);
        self->unk734 -= self->lariatBrk;
        func_00161610((s32) self);
        if (!((u32) D_003B20A0.frame % FRAMES(8))) {
            effect_make(D_004F2720[0], boss_place(who));
        }
        if (func_001618D8((s32) self) == 0 && func_0013A7F0(who, name_table_value(who, D_004F2730[0]), self->lariatColl) != 0) {
            self->unk70C = 1;
            effect_make(D_004F2740[0], vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (self->unk734 <= 2.0f) {
            boss_set_motion(who, self->unk290, 1);
            boss_effect_stop(who, D_004F2750[0]);
            boss_effect_stop(who, D_004F2760[0]);
            self->unk8++;
        }
        break;
    case 7:
        func_00139518(who, self->unk734);
        self->unk734 -= self->lariatBrk;
        if (self->unk734 <= 0.0f) {
            func_00161238((s32) self);
            self->unk8++;
        }
        break;
    case 8:
        if (boss_motion(who) == 0) {
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "pair64.h"
#include "boss/boss_red.h"
#include "version.h"
s32 effect_make(s128, s128);
void boss_set_motion(s32, s128, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_player_distance(s32);
f32 boss_angle_to(s32, s128);
void func_00138FA8(s32, s32);
void boss_turn_to(s32, s128);
void boss_turn_to_player(s32);
void boss_put_on_ground(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
void func_001399E8(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AC8(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void boss_sound_play(s32, s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 player_first(void);
extern s128 D_004F2340[];
extern s128 D_004F2350[];
extern s128 D_004F2360[];
static inline s32 is_back(s32 who) {
    f32 far = boss_player_distance(who);

    if (far < 60.0f) {
        return 1;
    }
    if (far < 120.0f) {
        return random_below(2);
    }
    return 0;
}

void boss_red_jump(s32 arg0, BossRed *self) {
    s128 at, normal;
    s32 who = self->unk0;

    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        if (is_back(who) == 0) {
            s128 step = vec_scale(boss_direction(who), self->jumpApp);

            self->unk770.v = vec_add(player_place(), step);
        } else {
            s128 step = vec_scale(boss_direction(who), -self->jumpLeave);

            self->unk770.v = vec_add(boss_place(who), step);
            if (func_001D2D68(boss_place(who), self->unk770.v, (s32) &at, (s32) &normal) == 2) {
                step = vec_scale(M2C_FIELD(player_first(), s128 *, 0x20), -self->jumpLeave);
                self->unk770.v = vec_add(player_place(), step);
                if (func_001D2D68(boss_place(who), self->unk770.v, (s32) &at, (s32) &normal) == 2) {
                    self->unk770.v = 0;
                    boss_turn_to(who, (s128) 0);
                }
            }
        }
        boss_turn_to_player(who);
        boss_sound_play(who, self->unk5F0);
        if (float_abs(boss_angle_to(who, self->unk770.v)) > 45.0f) {
            boss_set_motion(who, self->unk2B0, 1);
            self->unk8++;
        } else {
            boss_set_motion(who, self->unk2C0, 1);
            self->unk8 = 3;
        }
        break;
    case 1:
        if (boss_motion_passed(who, 0xA) != 0) {
            boss_turn_to_player(who);
            func_001399E8(who, 2.0f, 48.0f);
            sound_play(self->unk6B4);
            func_001398D0(who, self->unk770.v, func_00139A80(who), 0);
            self->unk8 = 2;
            effect_make(D_004F2340[0], boss_place(who));
        }
        break;
    case 2:
        if (func_00139AC8(who) != 0) {
            func_00139980(who);
            camera_shake(0.99999995f, 12.0f, 0.0f, 0x1E);
            self->unk8 = 5;
            sound_play(self->unk6B8);
            effect_make(D_004F2350[0], boss_place(who));
        }
        break;
    case 3:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk2D0, 1);
            func_001399E8(who, 2.0f, 64.0f);
            sound_play(self->unk6B4);
            self->unkC = FRAMES(0x22);
            func_001398D0(who, self->unk770.v, func_00139A80(who), 0);
            func_00138FA8(who, 0);
            self->unk8++;
        }
        break;
    case 4:
        if (func_00139A98(who) != 0) {
            boss_set_motion(who, self->unk2F0, 1);
        }
        if (func_00139AC8(who) != 0) {
            boss_set_motion(who, self->unk300, 1);
            func_00139980(who);
            boss_put_on_ground(who);
            camera_shake(0.99999995f, 12.0f, 0.0f, 0x1E);
            self->unk8++;
            sound_play(self->unk6B8);
            effect_make(D_004F2360[0], boss_place(who));
            self->unk8++;
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            self->unk8++;
        }
        break;
    case 6:
        if (boss_turn_toward(who, player_place(), 14.0f) != 0) {
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}

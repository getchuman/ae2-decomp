#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_yellow.h"
s128 boss_place(s32);
void boss_set_height(s32, f32);
void func_00139AE0(s32);
void func_0013B050(s32, s128);
s32 func_00148D80(s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
s32 player_dam_jump_start(s128);
s32 player_state(void);
s32 player_health(void);
void player_stop_damage(void);
static inline s32 player_near(s32 who) {
    return vec_x(vec_distance(boss_place(who), boomerang_smell_position())) < boomerang_smell();
}

void boss_yellow_step_common(s32 arg0, BossYellow *self) {
    s32 who = self->unk0;
    s32 before;

    if ((u32) (self->unk4 - 1) < 3 && self->unk558 == 0) {
        if (player_near(who)) {
            self->unk558 = 1;
            func_0017CA68((s32) self + 4, 8);
        }
    }
    if (func_00148D80(player_place()) != 0 && self->unk4 != 6) {
        before = player_health();
        func_0013B050(self->unk0, (s128) 0);
        if (player_health() < before) {
            sound_play(self->unk38C);
        }
        if (player_state() == 0x28) {
            player_stop_damage();
            player_dam_jump_start((s128) 0);
        }
    }
    if (low_float(prot3w(boss_place(who))) < 11.0f) {
        func_00139AE0(who);
        boss_set_height(who, 11.0f);
    }
    self->unk540.v = boss_place(who);
    self->unk554++;
}

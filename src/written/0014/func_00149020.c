#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_yellow.h"
s128 boss_place(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_004EEC00[];

void func_00149020(BossYellow *self) {
    s128 origin;
    s128 target;
    s32 actor;
    s128 dir;
    actor = self->unk0;
    target = vec_add(player_place(), vec_with_y((s128) 0, 10.0f));
    origin = boss_place(actor);
    dir = vec_turn_y(direction_between_flat(origin, player_place()), 1.5707961f);
    effect_make_turned(D_004EEC00[0], target, dir, 1.0f);
}

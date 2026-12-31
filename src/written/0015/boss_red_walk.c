#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"
#include "vu0.h"
#include "boss/boss_red.h"
#include "version.h"
extern float fabsf(float);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_is(s32, s128);
s128 boss_place(s32);
f32 boss_angle_to(s32, s128);
s32 func_00138F50(s32);
void boss_turn_to_player(s32);
void func_001398A8(s32, s128, f32, s32);
s32 func_0013D1E0(s32);
s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
void mat_turn_y(void *, f32);

void boss_red_walk(s32 arg0, BossRed *self) {
    s128 matrix[4];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f12;
    s128 temp_a1;
    s128 temp_s0;
    s128 point;
    s128 deltaVec;
    s32 actor;
    s32 temp_v0_5;
    s32 index;
    void *action;

    actor = self->unk0;
    if (func_0013D1E0(actor) != 0) {
        func_0017CA68((s32) self + 4, 0xF);
        return;
    }
    temp_a1 = (s128) 0;
    if (self->unk8 == 0) {
        self->unkC = FRAMES(0xB4);
        self->unk8 = 1;
    }
    temp_f20 = boss_angle_to(actor, temp_a1);
    if ((vec_x(vec_length(boss_place(actor))) > 50.0f) && (fabsf(temp_f20) < 80.0f)) {
        var_f12 = 0.1745329f;
        if (!(temp_f20 >= 0.0f)) {
            var_f12 = -0.1745329f;
        }
        mat_turn_y(matrix, var_f12);
    } else {
        mat_identity(matrix);
    }
    temp_s0 = player_place();
    deltaVec = vec_scale(mat_apply(matrix, direction_between_flat(temp_s0, boss_place(actor))), self->walkDist);
    {
        s128 base = player_place();
        s128 delta = por_0b(deltaVec);

        deltaVec = vec_add(base, delta);
    }
    temp_f21 = self->walkSpd;
    temp_f20_2 = distance_flat(player_place(), deltaVec);
    point = player_place();
    {
        s128 p;
        s128 q;
        p = boss_place(actor);
        q = point;

        index = 4;
        if (!(distance_flat(q, p) <= temp_f20_2)) {
            index = 2;
        }
    }
    if (2.9999998f <= distance_flat(boss_place(actor), deltaVec)) {
        func_001398A8(actor, deltaVec, temp_f21, 0);
        {
            s32 offset = index * 0x10 + 0x1A0;
            action = (void *)((s32) self + offset);
        }
        if ((boss_motion_is(actor, M2C_FIELD(action, s128 *, 0)) == 0) || (boss_motion(actor) == 0)) {
            func_00137CF8(actor, M2C_FIELD(action, s128 *, 0), 1, 0xA);
        }
    } else if (boss_motion(actor) == 0) {
        switch (func_00138F50(actor)) {
        case 0: index = 0; break;
        case 1: index = 0x38; break;
        case 2: index = 0x37; break;
        }
        func_00137CF8(actor, M2C_FIELD((index * 0x10 + (s32) self), s128 *, 0x1A0), 1, 0xA);
    }
    boss_turn_to_player(actor);
    temp_v0_5 = self->unkC - 1;
    self->unkC = temp_v0_5;
    if (temp_v0_5 <= 0) {
        func_0017CA68((s32) self + 4, 1);
    }
}

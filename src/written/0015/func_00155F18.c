#include "packed_copy.h"
#include "version.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* Matching device: give the effect clock a distinct alias type. */
typedef enum { EFFECT_TICK_MIN = -0x7FFFFFFF, EFFECT_TICK_MAX = 0x7FFFFFFF } EffectTick;

void boss_sound_play(s32, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00156708(s32, s32, s32, s32);
void func_00156928(s32, s128, s128);
void func_00156D88(s32, s128);
s128 direction_between(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s32 sound_play(s32);

extern s128 D_004F0C00;
extern s128 D_004F0C10;
extern s128 D_004F0C20;
extern s128 D_004F0C30;
extern s128 D_004F0C40;

static inline void set_effect(s32 effect, s32 actor, s32 t) {
    M2C_FIELD(effect, s32 *, 0x6C) = t;
    M2C_FIELD(effect, s32 *, 0) = 9;
    M2C_FIELD(effect, s128 *, 0x10) = M2C_MEMBER(actor, s128 *, 0x440);
    M2C_FIELD(effect, f32 *, 0x5C) = (M2C_MEMBER(actor, EffectTick *, 0x78) - t) * 0.125f;
}

static inline void advance_effect(s32 effect, s32 count, s32 t, s32 actor) {
    /* Matching devices: keep the old tick separate from the countdown input,
     * and preserve the order of the tick, effect type and position writes. */
    register s32 prior __asm__("$7") = t;
    register s32 kind __asm__("$9") = 9;
    register s32 next __asm__("$6");
    register s128 point __asm__("$3");
    f32 remaining;
    M2C_FIELD(effect, s32 *, 0x6C) = prior;
    __asm__("" : "+r"(prior) : : "memory");
    next = prior;
    __asm__("" : "+r"(next), "+r"(kind));
    M2C_FIELD(effect, s32 *, 0) = kind;
    remaining = count - next;
    point = M2C_FIELD(actor, s128 *, 0x440);

    M2C_FIELD(effect, s128 *, 0x10) = point;
    M2C_FIELD(effect, f32 *, 0x5C) = remaining * 0.125f;
}

void func_00155F18(s32 arg0, s32 state) {
    s128 step;
    s128 target;
    s128 updated;
    s128 origin;
    s128 current;
    s32 actor;
    s128 pos;

    actor = M2C_MEMBER(state, s32 *, 0);
    if (M2C_MEMBER(state, s32 *, 8) == 1) {
        target = ground_below(player_place());
        step = vec_scale(direction_between(M2C_MEMBER(state, s128 *, 0x440), target), M2C_MEMBER(state, f32 *, 0x80));
        current = M2C_MEMBER(state, s128 *, 0x440);
        pos = por_0b(current);
        if (M2C_MEMBER(state, f32 *, 0x80) < vec_x(vec_distance(pos, target))) {
            updated = vec_add(pos, step);
            M2C_MEMBER(state, s128 *, 0x440) = updated;
            current = updated;
        }
        func_00156D88(state, current);
        M2C_MEMBER(state, s128 *, 0x470) = name_table_value(actor, D_004F0C00);
    }
    switch (M2C_MEMBER(state, s32 *, 8)) {
    case 0:
        func_00156708(state, 0x1A, 1, 0xA);
        func_00137DC8(actor, M2C_MEMBER(state, EffectTick *, 0x78));
        M2C_MEMBER(state, s128 *, 0x440) = boss_place(actor);
        step = vec_add(M2C_MEMBER(state, s128 *, 0x440), vec_scale(boss_direction(actor), 40.0f));
        M2C_MEMBER(state, s128 *, 0x440) = step;
        origin = ground_below(step);
        M2C_MEMBER(state, s32 *, 0x46C) = 1;
        M2C_MEMBER(state, s128 *, 0x440) = origin;
        set_effect(state + 0x660, state, 0);
        func_0013D420(actor, D_004F0C10, D_004F0C20, D_004F0C30);
        M2C_MEMBER(state, s32 *, 0xC) = 0;
        M2C_MEMBER(state, s32 *, 8) = (s32) (M2C_MEMBER(state, s32 *, 8) + 1);
        return;
    case 1:
        if (boss_motion_passed(actor, 0x32) != 0) {
            sound_play(M2C_MEMBER(state, s32 *, 0x3F0));
        }
        {
            /* Match the counter address register across the optional sound call. */
            register s32 *ctr __asm__("$8") = &M2C_MEMBER(state, s32 *, 0xC);
            advance_effect(state + 0x660, M2C_MEMBER(state, EffectTick *, 0x78), (*ctr)++, state);
        }
        if (((u32) D_003B20A0.frame % FRAMES(70)) == 0) {
            boss_sound_play(actor, M2C_MEMBER(state, s32 *, 0x398));
        }
        if (func_00137DF0(actor) != 0) {
            func_00156928(state, M2C_MEMBER(state, s128 *, 0x470), M2C_MEMBER(state, s128 *, 0x440));
            M2C_MEMBER(state, s32 *, 0x46C) = 0;
            boss_effect_stop(actor, D_004F0C40);
            sound_play(M2C_MEMBER(state, s32 *, 0x3F4));
            boss_sound_play(actor, M2C_MEMBER(state, s32 *, 0x39C));
            M2C_MEMBER(state, s32 *, 8) = (s32) (M2C_MEMBER(state, s32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        if (boss_motion(actor) == 0) {
            func_00156708(state, 0x1B, 1, 0);
            M2C_MEMBER(state, s32 *, 8) = (s32) (M2C_MEMBER(state, s32 *, 8) + 1);
            boss_sound_play(actor, M2C_MEMBER(state, s32 *, 0x3D0));
            sound_play(M2C_MEMBER(state, s32 *, 0x3F8));
        }
        break;
    case 3:
        if (boss_motion(actor) == 0) {
            func_0017CA68(state + 4, 1);
        }
        break;
    }
}

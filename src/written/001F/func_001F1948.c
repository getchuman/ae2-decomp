#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
void *func_001E7330(s32);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
void *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
void func_001E7648(s32);
s32 func_001E76C0(s32);
void func_001E8C90(s32, s128);
s128 body_place(s32);
void func_00208008(s32, s128, f32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208630(s32, f32);
s32 func_00208608(s32, f32);
s32 func_002087A8(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void *player_first(void);
extern M2C_UNK D_005122F0[];
extern M2C_UNK D_00512300[];
extern M2C_UNK D_00512310[];
extern M2C_UNK D_00512320[];
extern M2C_UNK D_00512330[];

/* The name is a guess: starts the effect of that name with y as its direction. */
static inline s32 spawn_upright(s128 name, s128 pos, f32 size) {
    return effect_make_turned(name, pos, vec_axis_y(), size);
}

s32 func_001F1948(s32 input) {
    s32 actor;
    s128 temp_a0;
    s128 position;
    s32 state;
    s32 model;
    s32 temp_v0;
    s32 temp_v0_2;
    void *target;
    void *timer;
    void *config;

    actor = input;
    timer = minion_state_work(actor, 4);
    config = minion_config(actor);
    state = minion_state_step(actor);
    model = minion_model(actor);
    if (state == 0) {
        M2C_FIELD(timer, s32 *, 0) = body_set_motion(model, M2C_FIELD(config, s128 *, 0xD0));
        body_set_motion_time(model, 0.0f);
        minion_set_flags(actor, 0x100);
        func_001E74F8(actor, 0.0f);
        func_001E7508(actor, 0.0f);
        func_001E7518(actor, 0.0f);
        return minion_next_step(actor);
    } else if (state == 1) {
        temp_v0 = M2C_FIELD(timer, s32 *, 0) - 1;
        M2C_FIELD(timer, s32 *, 0) = temp_v0;
        if (temp_v0 < 0) {
            return minion_next_step(actor);
        }
        target = player_first();
        func_00208008(model, vec_normalize_xz(vec_sub(M2C_FIELD(target, s128 *, 0x10), body_place(model))), 0.2f);
        func_001E72E0(actor);
        return 0;
    } else if (state == 2) {
        position = mat_apply((void *)func_002087A8(M2C_FIELD(func_001E7330(actor), s32 *, 8)), vec_unit_w());
        temp_a0 = M2C_FIELD(config, s128 *, 0);
        if (vec_equal(temp_a0, M2C_FIELD((void *)D_005122F0, s128 *, 0)) != 0) {
            func_001E8C90(actor, M2C_FIELD((void *)D_00512300, s128 *, 0));
        } else if (vec_equal(temp_a0, M2C_FIELD((void *)D_00512310, s128 *, 0)) != 0) {
            func_001E8C90(actor, M2C_FIELD((void *)D_00512320, s128 *, 0));
        }
        spawn_upright(M2C_FIELD((void *)D_00512330, s128 *, 0), position, 0.5f);
        M2C_FIELD(timer, s32 *, 0) = body_set_motion(model, M2C_FIELD(config, s128 *, 0x110));
        BY_VERSION(func_00208630, func_00208608)(model, 2.0f);
        return minion_next_step(actor);
    } else {
        temp_v0_2 = M2C_FIELD(timer, s32 *, 0) - 1;
        M2C_FIELD(timer, s32 *, 0) = temp_v0_2;
        if (temp_v0_2 == 0) {
            func_001E7648(actor);
            return func_001E76C0(actor);
        }

        func_001E72E0(actor);
        return 0;
    }
}

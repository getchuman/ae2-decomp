#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s128 forward;
    s128 side;        /* 0x10 */
    s32 frame;        /* 0x20 */
} State;

void func_001C99F0(void *, void *);
s32 func_001D9EA0(s128, s128, s128, f32);
void object_delete(s32);
s32 minion_config(void *) __attribute__((pure));
s32 minion_model(void *) __attribute__((pure));
s32 *func_001E7330(void *) __attribute__((pure));
void func_001E7358(void *, s32);
s32 *minion_states(void *) __attribute__((pure));
s32 minion_state_step(void *);
void minion_set_flags(void *, s32);
void func_001E74F8(void *, f32);
void func_001E7508(void *, f32);
void func_001E7518(void *, f32);
s128 func_001E7538(void *) __attribute__((pure));
State *minion_state_work(void *, s32);
s32 minion_next_step(void *);
s32 minion_enter_state(void *, s32);
void func_001E7648(void *);
void func_001E8C90(void *, s128);
s128 func_001F3818(s32 *, s128);
void minion_magnet_pull(void *, State *, f32);
void minion_magnet_swing_back(void *, State *, f32);
s128 body_place(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void func_00208660(s32);
void *func_002087A8(s32) __attribute__((pure));
u8 effect_make(s128, s128);
extern s128 D_005123B0[], D_005123C0[];

void minion_magnet_start(void *obj, State *state) {
    s32 definition = minion_config(obj);
    s32 *parts = func_001E7330(obj);
    s32 owner = minion_model(obj);
    s128 position = body_place(owner);
    s128 target = func_001E7538(obj);
    s128 forward;
    Matrix *from;

    matrix_push();
    matrix_identity();
    from = func_002087A8(parts[0]);
    *matrix_top() = *from;
    func_001C99F0(matrix_top(), matrix_top());
    forward = vec_normalize_xz(vec_sub(target, position));
    state->forward = forward;
    state->side = func_001F3818(parts, vec_normalize_xz(({ s128 b_ = vec_cross(vec_axis_y(), forward); mat_apply(matrix_top(), b_); })));
    matrix_pop();
    body_set_motion(owner, M2C_FIELD(definition, s128 *, 0x110));
    body_set_motion_time(owner, 0.0f);
    func_00208660(owner);
    minion_set_flags(obj, 0x100);
    func_001E74F8(obj, 0.0f);
    func_001E7508(obj, 0.0f);
    func_001E7518(obj, 0.0f);
    func_001E7648(obj);
}

void minion_magnet_tear_off(void *obj) {
    s32 definition = minion_config(obj);
    s128 position = body_place(minion_model(obj));
    s128 tip = mat_apply(func_002087A8(func_001E7330(obj)[1]), vec_unit_w());

    object_delete(func_001D9EA0(tip, func_001E7538(obj), M2C_FIELD(definition, s128 *, 0x60), M2C_FIELD(definition, f32 *, 0x54)));
    func_001E8C90(obj, M2C_FIELD(definition, s128 *, 0x70));
    func_001E7358(obj, 2);
    effect_make(D_005123B0[0], position);
    effect_make(D_005123C0[0], tip);
}

s32 minion_magnet(void *obj) {
    State *state = minion_state_work(obj, 4);

    s32 mode = minion_state_step(obj);

    if (mode == 0) {
        minion_magnet_start(obj, state);
        state->frame = 0;
        return minion_next_step(obj);
    } else if (mode == 1) {
        if (vec_is_zero(func_001E7538(obj))) {
            return minion_next_step(obj);
        }
        if ((f32) state->frame == (f32) FRAMES(90)) {
            minion_magnet_tear_off(obj);
            return minion_next_step(obj);
        }
        minion_magnet_pull(obj, state, state->frame * (1.0f / FRAMES(90)));
        state->frame++;
    } else {
        if (state->frame > 0) {
            minion_magnet_swing_back(obj, state, state->frame * (1.0f / FRAMES(90)));
            state->frame -= 2;
        } else {
            return minion_enter_state(obj, minion_states(obj)[3]);
        }
    }
    return 0;
}

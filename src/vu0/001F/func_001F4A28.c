#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* The names are guesses. */
typedef struct {
    s128 forward;
    s128 side;        /* 0x10 */
    s32 frame;        /* 0x20 */
} State;

void func_001C99F0(void *, void *);
s32 func_001D9EA0(s128, s128, s128, f32);
void func_001DAC18(s32);
s32 func_001E7200(void *) __attribute__((pure));
s32 func_001E7328(void *) __attribute__((pure));
s32 *func_001E7330(void *) __attribute__((pure));
void func_001E7358(void *, s32);
s32 *func_001E74A8(void *) __attribute__((pure));
s32 func_001E74B0(void *);
void func_001E74C0(void *, s32);
void func_001E74F8(void *, f32);
void func_001E7508(void *, f32);
void func_001E7518(void *, f32);
s128 func_001E7538(void *) __attribute__((pure));
State *func_001E7540(void *, s32);
s32 func_001E7548(void *);
s32 func_001E7610(void *, s32);
void func_001E7648(void *);
void func_001E8C90(void *, s128);
s128 func_001F3818(s32 *, s128);
void func_001F4D18(void *, State *, f32);
void func_001F5300(void *, State *, f32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);
void *func_002087A8(s32) __attribute__((pure));
u8 func_00281290(s128, s128);
extern s128 D_005123B0[], D_005123C0[];

void func_001F4A28(void *obj, State *state) {
    s32 definition = func_001E7200(obj);
    s32 *parts = func_001E7330(obj);
    s32 owner = func_001E7328(obj);
    s128 position = func_00207D60(owner);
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
    func_00208480(owner, M2C_FIELD(definition, s128 *, 0x110));
    func_00208588(owner, 0.0f);
    func_00208660(owner);
    func_001E74C0(obj, 0x100);
    func_001E74F8(obj, 0.0f);
    func_001E7508(obj, 0.0f);
    func_001E7518(obj, 0.0f);
    func_001E7648(obj);
}

void func_001F5210(void *obj) {
    s32 definition = func_001E7200(obj);
    s128 position = func_00207D60(func_001E7328(obj));
    s128 tip = mat_apply(func_002087A8(func_001E7330(obj)[1]), vec_unit_w());

    func_001DAC18(func_001D9EA0(tip, func_001E7538(obj), M2C_FIELD(definition, s128 *, 0x60), M2C_FIELD(definition, f32 *, 0x54)));
    func_001E8C90(obj, M2C_FIELD(definition, s128 *, 0x70));
    func_001E7358(obj, 2);
    func_00281290(D_005123B0[0], position);
    func_00281290(D_005123C0[0], tip);
}

s32 func_001F55B8(void *obj) {
    State *state = func_001E7540(obj, 4);

    s32 mode = func_001E74B0(obj);

    if (mode == 0) {
        func_001F4A28(obj, state);
        state->frame = 0;
        return func_001E7548(obj);
    } else if (mode == 1) {
        if (vec_is_zero(func_001E7538(obj))) {
            return func_001E7548(obj);
        }
        if ((f32) state->frame == 90.0f) {
            func_001F5210(obj);
            return func_001E7548(obj);
        }
        func_001F4D18(obj, state, state->frame * 0.011111111f);
        state->frame++;
    } else {
        if (state->frame > 0) {
            func_001F5300(obj, state, state->frame * 0.011111111f);
            state->frame -= 2;
        } else {
            return func_001E7610(obj, func_001E74A8(obj)[3]);
        }
    }
    return 0;
}

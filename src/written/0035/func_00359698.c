#include "common.h"
#include "mmi.h"

#include "vu0.h"

void func_00359478(void *);
void func_00359570(void *, s32);

typedef struct {
    u16 mode, next;
    s32 timer, active;
    f32 frame;
    s128 position, velocity;
    union {
        s128 acceleration;
        f32 params[4];
    } motion;
} Effect;

void func_00359698(Effect *state) {
    f32 value;
    f32 frame;
    f32 decayed;
    f32 accel;
    f32 step;
    /* Match the two incoming paths to the shared call in a0. */
    register void *object __asm__("$4");

    if (state->timer > 0 && --state->timer == 0) {
        if (!state->active) {
            object = state;
            goto cancel;
        }
        func_00359570(state, state->next);
    }
    switch (state->mode) {
    case 1:
        state->position = vec_add(state->position, state->velocity);
        state->velocity = vec_add(state->velocity, state->motion.acceleration);
        if (vec_x(vec_dot(state->position, state->motion.acceleration)) > 0.0f) {
            func_00359478(state);
        }
        return;
    case 2:
        step = state->motion.params[1];
        accel = state->motion.params[2];
        value = state->motion.params[0] + step;
        state->motion.params[0] = value;
        state->motion.params[1] = (f32) (step + accel);
        if (!(value * accel > 0.0f)) {
            return;
        }
        object = state;
    cancel:
        func_00359478(object);
        return;
    case 3:
        state->frame = (f32) (state->frame + 1.0f);
        return;
    case 4:
        frame = state->frame + 1.0f;
        state->frame = frame;
        if (!(frame < 5.0f)) {
            goto decay;
        }
        state->motion.params[1] = (f32) (state->motion.params[1] + 0.04f);
        return;
    decay:
        decayed = state->motion.params[1] - 0.0015f;
        state->motion.params[1] = decayed;
        if (!(decayed < 0.0f)) {
            return;
        }
        state->motion.params[1] = 0.0f;
        return;
    }
}

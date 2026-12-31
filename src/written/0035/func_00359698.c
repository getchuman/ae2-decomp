#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_00359478(void *);
void func_00359570(void *, s32);

/* The names are guesses. */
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
    if (state->timer > 0 && --state->timer == 0) {
        if (state->active) {
            func_00359570(state, state->next);
        } else {
            func_00359478(state);
            return;
        }
    }
    switch (state->mode) {
    case 1:
        state->position = vec_add(state->position, state->velocity);
        state->velocity = vec_add(state->velocity, state->motion.acceleration);
        if (vec_x(vec_dot(state->position, state->motion.acceleration)) > 0.0f) {
            func_00359478(state);
        }
        break;
    case 2:
        state->motion.params[0] += state->motion.params[1];
        state->motion.params[1] += state->motion.params[2];
        if (state->motion.params[0] * state->motion.params[2] > 0.0f) {
            func_00359478(state);
        }
        break;
    case 3:
        state->frame += 1.0f;
        break;
    case 4:
        state->frame += 1.0f;
        if (state->frame < 5.0f) {
            state->motion.params[1] += 0.04f;
        } else {
            state->motion.params[1] -= 0.0015f;
            if (state->motion.params[1] < 0.0f) {
                state->motion.params[1] = 0.0f;
            }
        }
        break;
    }
}

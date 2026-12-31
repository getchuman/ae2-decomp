#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
typedef struct {
    s32 name[4];
    s32 kind;
    s32 unk14[3];
} Params;
typedef struct {
    s128 name;
    s32 kind;
    u8 pad14[0xBC];
    s32 turning;
    f32 angle, turn;
} State;
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s128 body_place(s32);
s128 body_direction(s32);
f32 func_00207D80(s32);
s32 body_set_motion(s32, s128);

f32 float_atan(f32);

static inline f32 angle_of(f32 x, f32 z) {
    f32 angle;

    if (z == 0.0f) {
        if (x < 0.0f) {
            return -1.5707963f;
        }
        return 1.5707963f;
    }
    angle = float_atan(x / z);
    if (z < 0.0f) {
        if (x < 0.0f) {
            angle += -3.1415926f;
        } else {
            angle += 3.1415926f;
        }
    }
    return angle;
}

s32 monkey_swim_start(s32 arg0) {
    s32 task = monkey_task_owner(arg0);
    s32 settings = monkey_get_config(task);
    State *state = (State *)func_001FEE58(arg0);
    s32 actor = monkey_model(task);
    Params params = *(Params *)func_001FEE58(arg0);
    s128 name = *(s128 *)params.name;
    s128 dir;

    state->name = name;
    state->kind = params.kind;
    dir = vec_normalize_xz(vec_sub(name, body_place(actor)));
    if (vec_x(vec_dot(dir, body_direction(actor))) < 0.0f) {
        state->turning = 1;
        state->angle = func_00207D80(actor);
        state->turn = angle_of(low_float(dir), low_float(pcpyud_a0(dir))) - state->angle;
    } else {
        state->turning = 0;
    }
    body_set_motion(actor, M2C_FIELD(settings, s128 *, 0x60));
    return 1;
}

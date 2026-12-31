#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 start;
    /* 0x10 */ s128 goal;
    /* 0x20 */ s128 stride;
    /* 0x30 */ s32 airTime;
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 angle;
    /* 0x3C */ s32 pause;
    /* 0x40 */ s32 grace;
    /* 0x44 */ s32 begin;
    /* 0x48 */ s32 takeOff;
    /* 0x4C */ s32 land;
    /* 0x50 */ s32 end;
    /* 0x54 */ s32 bound;
    /* 0x58 */ s32 kind;
    /* 0x5C */ f32 speed;
    /* 0x60 */ f32 way;
} Jump;

extern f32 D_00534530; /* the highest speed */

s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
void func_001E10D8(s128);
void func_001E1168(s128);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_updates(s32);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s128 func_00207D70(s32);
void func_00207E68(s32, f32);
void body_turn_smooth(s32, f32);
void func_00208668(s32);


/* Whether something stands at a place. */
static inline s32 is_taken(s128 at) {
    s64 found[32];
    s32 count = map_find_hulls(at, 0.0f, 0x80, found, 32);
    s32 taken = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        s64 id = found[i];
        s32 state = func_001DB9E0((s32) id);

        if (state & 2) {
            return 0;
        }
        taken |= state & 1;
    }
    return taken;
}

/* A vector that is not longer than a limit. */
static inline s128 vec_limit(s128 v, f32 limit) {
    f32 length = vec_x(vec_length(v));

    if (length > limit) {
        v = vec_scale(v, limit / length);
    }
    return v;
}

s32 monkey_jump_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Jump *jump = (Jump *) func_001FEE58(self);
    s32 frame = monkey_task_updates(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if (step == 0) {
        s32 now = frame + jump->begin;
        s32 takeOff = jump->takeOff;

        jump->bound = 1;
        if (now < takeOff) {
            if (events & 2) {
                return 2;
            }
            if (jump->kind != 9) {
                body_turn_smooth(mover, jump->angle);
            }
            jump->bound = 0;
        } else if (now < jump->end + jump->pause - 1) {
            s128 at = body_place(mover);
            f32 y = now - takeOff + 1;

            y = 2.0f * y / (f32) jump->airTime - 1.0f;
            y = jump->height * (1.0f - y * y);
            at = vec_with_y(at, low_float(prot3w(jump->start)) + y);
            at = vec_add(at, jump->stride);
            body_set_place(mover, at);
            if (jump->kind == 6 && is_taken(at)) {
                monkey_task_set_step(self, step + 1);
                return monkey_jump_update(self, events);
            }
            if (jump->kind == 7 && !is_taken(at)) {
                func_001E1168(at);
                jump->kind = 0;
            }
            if (now > jump->land && now <= jump->land + jump->pause) {
                func_00208668(mover);
            }
            if (now == jump->takeOff && jump->kind != 9) {
                func_00207E68(mover, jump->angle);
            }
        } else if (now < jump->end + jump->pause) {
            body_set_place(mover, jump->goal);
        } else if (now < jump->grace + jump->pause) {
            if (events & 2) {
                return 2;
            }
            if (jump->kind == 8) {
                return 3;
            }
            jump->bound = 0;
        } else {
            return 2;
        }
    } else if (step == 1) {
        s128 speed = vec_limit(func_00207D70(mover), D_00534530);

        jump->start = body_place(mover);
        jump->begin = frame;
        jump->way = vec_x(vec_distance(jump->start, jump->goal));
        jump->speed = vec_x(vec_length(speed));
        jump->end = 2.0f * jump->way / jump->speed;
        func_001E10D8(jump->start);
        monkey_task_set_step(self, step + 1);
        return monkey_jump_update(self, events);
    } else if (step == 2) {
        f32 time = frame - jump->begin;

        if (time < (f32) jump->end) {
            f32 speed = jump->speed;
            f32 way = jump->way;

            time = (1.0f - speed * time / (way * 4.0f)) * speed * time / way;
            body_set_place(mover, vec_lerp(jump->start, jump->goal, time));
            func_00208668(mover);
        } else {
            monkey_task_set_step(self, 3);
            return monkey_jump_update(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

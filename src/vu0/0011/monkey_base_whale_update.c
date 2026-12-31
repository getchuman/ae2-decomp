#include "common.h"
#include "ground_origin.h"
#include "matrix_axis.h"
#include "matrix_stack.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s128 speed;       /* 0x00 */
    s128 goal;        /* 0x10 */
    s128 start;       /* 0x20 */
    s32 frames;       /* 0x30 */
    s32 flags;        /* 0x34 */
} Work;

typedef struct {
    u8 pad0[0x124];
    s32 unk124;       /* 0x124 */
} Param;

extern VecUnion D_004E6BB0;

void monkey_stun(s32);
void monkey_base_default(s32, s128, s128, s128, s32);
f32 float_cos(f32); /* the cosine */
s32 sound_play_levels(s32, s32, s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
u32 func_001E32A8(s32, s32);
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_updates(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
void func_00208198(s32, void *);
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) monkey_get_profile(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) monkey_marks(owner)), unit_w()));
    }
    return 0;
}

s32 monkey_base_whale_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 frame = monkey_task_updates(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        if (work->flags & 0x100) {
            monkey_task_set_step(self, 1);
            return monkey_base_whale_update(self, events);
        }
        body_set_place(mover, vec_add(work->start, vec_only_y(float_cos(PER_FRAME(frame * 0.11f) - 1.5707963f))));
        matrix_push();
        matrix_rotate_z(float_cos(PER_FRAME(frame * 0.07f) - 1.5707963f) * 0.3f);
        func_00208198(mover, matrix_top());
        matrix_pop();
    } else if (step == 1) {
        s128 way = vec_sub(work->goal, work->start);
        s128 flat = vec_drop_y(way);
        f32 length = vec_x(vec_length(flat));
        f32 height = low_float(prot3w(way));
        s32 full = 0x7FF; /* matching device: the constant in a variable, so that one register keeps it over a call */

        work->frames = length * EUROPE(0.66666663f, 0.5555556f);
        flat = vec_scale(flat, PER_FRAME(1.5f) / length);
        work->speed = vec_with_y(flat, height / work->frames + work->frames * PER_FRAME(0.035f));
        body_set_motion(mover, D_004E6BB0.v);
        sound_play_levels(0x172, full, full);
        monkey_task_set_step(self, step + 1);
        return monkey_base_whale_update(self, events);
    } else if (step == 2) {
        s128 axis = vec_set(0.89f, 0.0f, 0.45f, 0.0f);
        s128 at;

        if (work->frames-- < 0) {
            body_set_place(mover, ground_from(body_place(mover), 35.0f));
            func_00208198(mover, NULL);
            {
                s128 there = body_place(monkey_model(owner));

                func_001FE640(owner, region_find(monkey_boxes(owner), there), 0);
            }
            monkey_task_set_step(self, step + 1);
            return monkey_base_whale_update(self, events);
        }
        at = vec_add(body_place(mover), work->speed);
        work->speed = vec_add(work->speed, vec_only_y(-PER_FRAME(0.07f)));
        body_set_place(mover, at);
        matrix_push();
        matrix_rotate_axis(axis, PER_FRAME(work->frames * 0.29f));
        func_00208198(mover, matrix_top());
        matrix_pop();
        func_001E0D18(sound, 3);
    } else if (step == 3) {
        if (monkey_task_has_child(self) == 0) {
            monkey_stun(self);
        }
        if (is_seen(owner)) {
            work->flags |= 0x200;
        }
        if (work->flags & 0x204) {
            monkey_task_run(self, events | 1);
        } else {
            monkey_task_run(self, events);
        }
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_base_whale_update(self, events);
        }
    } else if (step == 4) {
        if (monkey_task_has_child(self) == 0) {
            if (work->flags & 0x200) {
                monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 0);
                func_001E32C8(model, 6);
                func_001E32A8(model, 0);
            } else {
                monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(model, 1);
            }
            work->flags |= 0x20;
        }
        monkey_task_run(self, events);
    } else {
        return 3;
    }
    return 1;
}

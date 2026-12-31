#include "common.h"
#include "float_minmax.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 effect;
    /* 0x08 */ s32 action;
    /* 0x0C */ s32 flags;
    /* 0x10 */ s32 count;
    /* 0x14 */ s32 motion;
    /* 0x18 */ s32 time;
} Work;

/* matching device: with the words in the union the copy of the motions stays before the reads of the work. */
typedef union {
    s128 quad;
    s32 word[4];
    f32 lane[4];
} Quad;

typedef struct {
    Quad motion[4];
} Motions;

extern s128 D_004E6210;
extern s128 D_004E6220;
extern Motions D_004E6230;

void monkey_blow(s32, s128, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_surprise(s32);
s32 func_001C5530(s32, s32, s128);
s32 func_001DA8C8(s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
void body_set_direction(s32, s128);
s32 body_set_motion(s32, s128);
s32 arr_find(s128, s32);
s32 arr_bone_matrix(s32, s128);


s32 monkey_base_bed_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s128 *param = (s128 *) monkey_get_profile(owner);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        s128 key = D_004E6210;
        s128 part = D_004E6220;
        s128 place = vec_set(0.0f, 8.0f, 0.0f, 1.0f);
        Motions motions = D_004E6230;
        s32 found;

        if (work->count == 0) {
            if (work->flags & 4) {
                monkey_blow(self, (s128) 0, 4);
                work->action = 8;
                monkey_task_set_step(self, 1);
                return monkey_base_bed_update(self, events);
            }
            if (func_001E32C0(model) & 2) {
                monkey_surprise(self);
                work->action = 6;
                monkey_task_set_step(self, 1);
                return monkey_base_bed_update(self, events);
            }
        }
        if (--work->time <= 0) {
            work->time = body_set_motion(mover, motions.motion[work->motion].quad);
            if (++work->motion == 4) {
                work->motion = 0;
            }
        }
        found = arr_find(key, 0);
        if (found >= 0) {
            void *matrix = (void *) arr_bone_matrix(found, part);

            body_set_place(mover, mat_apply(matrix, place));
            body_set_direction(mover, mat_apply(matrix, vec_axis_z()));
        }
        func_001E32E0(model, 7);
        if (work->count != 0 && (func_001DA8C8(work->timer) & 1)) {
            work->count--;
        }
    } else if (step == 1) {
        if (work->action == 6 && (work->flags & 4)) {
            monkey_task_run(self, events | 3);
            if (monkey_task_has_child(self) == 0) {
                monkey_blow(self, (s128) 0, 4);
                work->action = 8;
                return monkey_base_bed_update(self, events);
            }
            func_001E0D18(sound, 4);
        } else {
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                {
                    s128 at = body_place(monkey_model(owner));

                    at = find_ground(at, 35.0f);
                    func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
                }
                monkey_task_set_step(self, step + 1);
                return monkey_base_bed_update(self, events);
            }
            func_001E0D18(sound, 4);
        }
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 3);
            work->flags |= 0x20;
        }
        monkey_task_run(self, events);
    } else {
        return 3;
    }
    if (!(work->flags & 0x100) && (func_001DA8C8(work->timer) & 1)) {
        func_001C5530(0, work->effect, *param);
        work->flags |= 0x100;
    }
    return 1;
}

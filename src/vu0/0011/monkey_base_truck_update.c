#include "common.h"
#include "ground_origin.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 id;
    s32 flags;
} Work;

typedef struct {
    s128 row[4];
} Matrix;

extern s128 D_004E6D80;

void monkey_stun(s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 sound_play_levels(s32, s32, s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void func_001E0D18(s32, s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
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
void func_00208198(s32, s32);


s32 monkey_base_truck_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if (step == 0) {
        s32 id = func_001DA6F8(work->id);
        s32 thing = func_001DA978(id);

        if (func_001DA8C8(id) & 0x10000) {
            func_00208198(mover, 0);
            monkey_task_set_step(self, 1);
            return monkey_base_truck_update(self, events);
        } else {
            Matrix matrix;

            send_message_14(thing, (s128) 0, &matrix);
            body_set_place(mover, mat_apply(&matrix, unit_w()));
            matrix.row[3] = unit_w();
            func_00208198(mover, (s32) &matrix);
        }
    } else if (step == 1) {
        if (monkey_task_has_child(self) == 0) {
            monkey_jump(self, ground_from(body_place(mover), 35.0f), D_004E6D80, 0, 0x2D, 0, 20.0f);
            sound_play_levels(0x172, 0x7FF, 0x7FF);
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            {
                s128 at = body_place(monkey_model(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
            }
            monkey_task_set_step(self, step + 1);
            return monkey_base_truck_update(self, events);
        }
        func_001E0D18(sound, 4);
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            monkey_stun(self);
            work->flags = 0;
        }
        if (work->flags & 6) {
            monkey_task_run(self, events | 1);
        } else {
            monkey_task_run(self, events);
        }
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_base_truck_update(self, events);
        }
    } else if (step == 3) {
        if (monkey_task_has_child(self) == 0) {
            monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 5);
            work->flags |= 0x20;
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, 4);
            return monkey_base_truck_update(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

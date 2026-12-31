#include "common.h"
#include "float_minmax.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0x124];
    /* 0x124 */ s32 unk124;
} Param;

extern s128 D_004E6090;

void monkey_stun(s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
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
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) monkey_get_profile(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) monkey_marks(owner)), unit_w()));
    }
    return 0;
}

s32 monkey_base_blownup_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    s32 sound = monkey_lamp(owner);
    s32 *flags = (s32 *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if (step == 0) {
        if (monkey_task_has_child(self) == 0) {
            monkey_jump(self, ground_from(body_place(mover), 35.0f), D_004E6090, 0, 0x2D, 0, 20.0f);
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            {
                s128 at = body_place(monkey_model(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, region_find(monkey_boxes(owner), at), 0);
            }
            monkey_task_set_step(self, step + 1);
            return monkey_base_blownup_update(self, events);
        }
        func_001E0D18(sound, 4);
    } else if (step == 1) {
        if (monkey_task_has_child(self) == 0) {
            monkey_stun(self);
            *flags &= ~0x20;
        }
        if (is_seen(owner)) {
            *flags |= 0x100;
        }
        if (*flags & 0x144) {
            monkey_task_run(self, events | 1);
        } else {
            monkey_task_run(self, events);
        }
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_base_blownup_update(self, events);
        }
    } else if (step == 2) {
        if (monkey_task_has_child(self) == 0) {
            if (*flags & 0x100) {
                monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 0);
                func_001E32C8(model, 6);
                func_001E32A8(model, 0);
            } else if (*flags & 0x40) {
                monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                monkey_base_default(self, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(model, 1);
            }
            *flags |= 0x20;
        }
        monkey_task_run(self, events);
    } else {
        return 3;
    }
    return 1;
}

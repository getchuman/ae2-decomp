#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void monkey_anim(s32, s128, s32, s32);
void monkey_turn(s32, s128, s32);
void monkey_banana_missing(s32);
void monkey_banana_charmed(s32, s128, s128, s32);
s32 sound_play_at(s32, s128, f32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_banan_sense(s32);
void monkey_set_banan_sense(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));
f32 boomerang_smell(void);

/* The names are guesses. */
typedef struct {
    s128 position, direction;
    s32 unk20;
    s32 again;
} Work;

#define KIND(data) M2C_FIELD(data, s32 *, 0x124)

/* Counts the tries up; true when the count starts again. */
static inline s32 next_try(s32 owner) {
    s32 data = monkey_get_profile(owner);
    s32 count = monkey_banan_sense(owner);

    if (count < 2) {
        return 0;
    }
    if (count < 5 && count * 25 - 25 < random_below(100)) {
        monkey_set_banan_sense(owner, count + 1);
        return 0;
    }
    monkey_set_banan_sense(owner, KIND(data));
    return 1;
}

static inline void tick(s32 self, s32 flags, s32 control) {
    if (func_001E32C0(control) & 2) {
        monkey_task_run(self, flags | 2);
    } else {
        monkey_task_run(self, flags);
    }
}

s32 monkey_banana_update(s32 self, s32 flags) {
    s32 owner, stats, phase, data, model, control;
    Work *work;

again:
    owner = monkey_task_owner(self);
    stats = monkey_get_config(owner);
    work = (Work *) func_001FEE58(self);
    phase = monkey_task_step(self);
    data = monkey_get_profile(owner);
    model = monkey_model(owner);
    control = monkey_sensor(owner);

    if (phase == 0) {
        if (monkey_task_has_child(self) == 0) {
            s128 position = body_place(model);

            monkey_turn(self, vec_sub(work->position, position), 1);
            sound_play_at(0x1145, position, 1.0f);
        }
        monkey_task_run(self, flags);
        if (monkey_task_has_child(self) != 0) {
            return 1;
        }
        work->again = work->unk20 != 0 && boomerang_smell() > 0.0f;
        work->again = work->again && next_try(owner);
        monkey_task_set_step(self, phase + 1);
        goto again;
    }
    if (phase == 1) {
        if (KIND(data) != 0) {
            if (KIND(data) == 1) {
                if (monkey_task_has_child(self) == 0) {
                    monkey_anim(self, M2C_FIELD(stats, s128 *, 0x300), 0, 0);
                }
                tick(self, flags, control);
                if (monkey_task_has_child(self) != 0) {
                    return 1;
                }
                monkey_task_set_step(self, phase + 1);
                goto again;
            }
            if (work->again == 0) {
                if (monkey_task_has_child(self) == 0) {
                    monkey_banana_missing(self);
                }
                tick(self, flags, control);
                if (monkey_task_has_child(self) != 0) {
                    return 1;
                }
                monkey_task_set_step(self, phase + 1);
                goto again;
            }
            if (monkey_task_has_child(self) == 0) {
                monkey_banana_charmed(self, work->position, work->direction, work->unk20);
            }
            monkey_task_run(self, flags);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 2);
                goto again;
            }
        }
        return 1;
    }
    return 3;
}

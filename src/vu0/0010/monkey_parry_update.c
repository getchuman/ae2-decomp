#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 start;
    /* 0x10 */ s128 goal;
    /* 0x20 */ u8 pad20[0x14];
    /* 0x34 */ s32 kind;
    /* 0x38 */ s32 delay;
    /* 0x3C */ s32 rise;
    /* 0x40 */ s32 length;
    /* 0x44 */ s32 time;
} Jump;

extern s32 D_003E0664[];
extern s128 D_004E5C70;
extern s128 D_004E5C80;
extern s128 D_004E5C90;
extern s128 D_004E5CA0;
extern s128 D_004E5CB0;
extern s128 D_004E5CC0;
extern s128 D_004E5CD0;
extern s128 D_004E5CE0;

void monkey_anim(s32, s128, s32, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
void body_set_place(s32, s128);
s32 func_00207F30(s32, s128);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208608(s32, f32);
s32 func_00208630(s32, f32);
s32 func_00208700(s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);


static inline s32 is_late(void) {
    return D_003E0664[0] >= 3;
}

/* The part of the way that is left after a number of frames, less and less at a time. */
static inline f32 way_left(s32 time, s32 frames) {
    f32 left = 1.0f - ((f32) time + 1.0f) / (f32) frames;

    return left * left;
}

static inline s32 show_effect(s128 name, s128 at, f32 size) {
    return effect_make_turned(name, at, vec_axis_y(), size);
}

s32 monkey_parry_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Jump *jump = (Jump *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if (monkey_task_has_child(self) == 0 && (events & 2)) {
        return 2;
    }
    if (step == 0) {
        if (++jump->time == jump->delay) {
            jump->time = 0;
            monkey_task_set_step(self, 1);
            return monkey_parry_update(self, events);
        }
        if (jump->kind != 4) {
            func_00207F30(mover, vec_normalize_xz(vec_sub(jump->goal, jump->start)));
        }
        func_00208608(mover, 0.33f);
    } else if (step == 1) {
        if (jump->kind == 1) {
            if (monkey_task_has_child(self) == 0) {
                monkey_jump(self, jump->goal, D_004E5C70, 0x1D, 0x19, 8, 5.0f);
            }
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 2);
                return monkey_parry_update(self, events);
            }
            return 1;
        } else if (jump->kind == 3) {
            if (monkey_task_has_child(self) == 0) {
                monkey_jump(self, jump->goal, D_004E5C80, 0x2A, 0x19, US_ONLY(D_003E0664[0] < 3 ? 0 : 8, 0), 10.0f);
            }
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 2);
                return monkey_parry_update(self, events);
            }
            return 1;
        } else if (jump->kind == 2) {
            s32 frames;

            if (jump->time == 0) {
                jump->length = body_set_motion(mover, D_004E5C90);
                body_set_motion_time(mover, 0.0f);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
                if (is_late()) {
                    func_00208630(mover, 1.5f);
                    jump->length = jump->length * 0.66666663f;
                }
#endif
            }
            frames = func_00208700(mover, 0);
            if (jump->time < frames) {
                body_set_place(mover, vec_lerp(jump->goal, jump->start, way_left(jump->time, frames)));
            } else if (jump->time == jump->length) {
                monkey_task_set_step(self, BY_VERSION(step + 1, 2));
                return monkey_parry_update(self, events);
            }
            jump->time++;
        } else if (jump->kind == 4) {
            if (monkey_task_has_child(self) == 0) {
                monkey_anim(self, D_004E5CA0, 0, 0);
            }
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 2);
                return monkey_parry_update(self, events);
            }
            return 1;
        } else if (jump->kind == 5) {
            if (jump->time == 0) {
                s32 first;

                jump->length = body_set_motion(mover, D_004E5CB0);
                first = func_00208700(mover, 0);
                body_set_motion_time(mover, first);
                jump->rise = func_00208700(mover, 1) - first;
                jump->length -= first;
            }
            if (jump->time < jump->rise) {
                body_set_place(mover, vec_lerp(jump->goal, jump->start, way_left(jump->time, jump->rise)));
            } else if (jump->time == jump->length || US_ONLY(is_late(), 0)) {
                monkey_task_set_step(self, 2);
                return monkey_parry_update(self, events);
            }
            jump->time++;
        } else {
            s32 frames = US_ONLY(is_late() ? 0x1E : 0x50, FRAMES_DOWN(0x50));

            if (jump->time == 0) {
                body_set_motion(mover, D_004E5CC0);
                BY_VERSION(func_00208630, func_00208608)(mover, 1.5f);
                body_set_motion_time(mover, 0.0f);
                show_effect(D_004E5CD0, jump->start, 0.75f);
            }
            if (jump->time < frames) {
                f32 part = US_ONLY(((f32) jump->time + 1.0f) / (f32) frames, ((f32) jump->time + 1.0f) * EUROPE(0.0125f, 0.015151515f));
                f32 left = 1.0f - part;
                s128 at;

                left = left * left * (left * left);
                at = vec_lerp(jump->goal, jump->start, left);

                body_set_place(mover, at);
                if (jump->time < US_ONLY(frames / 3, FRAMES_DOWN(0x50) / 3) && !(jump->time & 1)) {
                    show_effect(D_004E5CE0, at, 0.5f);
                }
            } else {
                monkey_task_set_step(self, 2);
                return monkey_parry_update(self, events);
            }
            jump->time++;
        }
    } else {
        return 3;
    }
    return 1;
}

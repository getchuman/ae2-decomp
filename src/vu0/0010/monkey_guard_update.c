#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 speed;
    /* 0x10 */ s32 length;
    /* 0x14 */ s32 part;
    /* 0x18 */ s32 turns;
    /* 0x1C */ s32 time;
    /* 0x20 */ s32 flags;
} Throw;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
    /* 0x20 */ u8 pad20[0x1C];
    /* 0x3C */ s32 unk3C;
} Target;

typedef struct {
    /* 0x000 */ u8 pad0[0x2D0];
    /* 0x2D0 */ s128 throwing;
    /* 0x2E0 */ s128 turning;
    /* 0x2F0 */ s128 stopped;
} Shape;

extern f32 D_00534554; /* how far it turns in a frame */

void monkey_brake(s32);
void monkey_turn(s32, s128, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32) __attribute__((pure));
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
void func_00207C48(s32, s128);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32);
void func_00208008(s32, s128, f32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);
void camera_shake(f32, f32, f32, s32);


static inline s128 goal_of(s32 model) {
    Target *target = (Target *) func_001E32F0(model);

    if (target != NULL && target->unk3C != 0) {
        return target->place;
    }
    return func_001E32E8(model);
}

static inline s128 way_to_goal(s32 model, s32 mover) {
    return vec_normalize_xz(vec_sub(goal_of(model), body_place(mover)));
}

s32 monkey_guard_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Shape *shape = (Shape *) monkey_get_config(owner);
    Throw *throw = (Throw *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);
    s32 model = monkey_sensor(owner);

    if ((events & 3) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (monkey_task_has_child(self) == 0) {
            monkey_brake(self);
        }
        if (throw->flags & 4) {
            monkey_task_run(self, events | 2);
            if (monkey_task_has_child(self) == 0) {
                return 2;
            }
        } else {
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, 1);
                return monkey_guard_update(self, events);
            }
        }
    } else if (step == 1) {
        if (monkey_task_has_child(self) == 0) {
            monkey_turn(self, way_to_goal(model, mover), 1);
        }
        monkey_task_run(self, events);
        if (throw->flags & 4) {
            monkey_task_run(self, events | 2);
            if (monkey_task_has_child(self) == 0) {
                return 2;
            }
        } else {
            monkey_task_run(self, events);
            if (monkey_task_has_child(self) == 0) {
                monkey_task_set_step(self, step + 1);
                return monkey_guard_update(self, events);
            }
        }
    } else if (step == 2) {
        throw->length = body_set_motion(mover, shape->throwing);
        throw->time = throw->part = func_00208700(mover, 0);
        monkey_task_set_step(self, 3);
        return monkey_guard_update(self, events);
    } else if (step == 3) {
        if (throw->time == 0) {
            throw->flags |= 1;
            monkey_task_set_step(self, 4);
            return monkey_guard_update(self, events);
        }
        if (throw->time == throw->part - FRAMES(6) && vec_is_nonzero(throw->speed)) {
            func_00207C48(mover, throw->speed);
        }
        throw->time--;
    } else if (step == 4) {
        if (throw->flags & 4) {
            camera_shake(0.6f, 15.0f, 0.0f, 0xC);
            body_set_motion(mover, shape->stopped);
            body_set_motion_time(mover, 0.0f);
            throw->time = 8;
            monkey_task_set_step(self, 5);
            return monkey_guard_update(self, events);
        }
        if (throw->turns-- > 0) {
            s128 way = way_to_goal(model, mover);
            f32 along = vec_x(vec_dot(way, body_direction(mover)));

            if (throw->flags & 2) {
                if (along > 0.9f) {
                    body_set_motion(mover, shape->throwing);
                    body_set_motion_time(mover, throw->part);
                    throw->flags &= ~2;
                } else {
                    func_00208008(mover, way, D_00534554);
                }
            } else if (along < 0.3f) {
                body_set_motion(mover, shape->turning);
                throw->flags |= 2;
            } else {
                body_set_motion_time(mover, throw->part);
            }
        } else {
            body_set_motion(mover, shape->throwing);
            body_set_motion_time(mover, throw->part);
            throw->time = throw->length - throw->part;
            throw->flags &= ~1;
            monkey_task_set_step(self, 5);
            return monkey_guard_update(self, events);
        }
    } else if (step == 5) {
        throw->time--;
        if (throw->time == -1) {
            return throw->flags & 4 ? 2 : 3;
        }
    } else {
        return 3;
    }
    return 1;
}

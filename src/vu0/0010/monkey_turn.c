#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "ground.h"
#include "horizontal_length.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "path_curve.h"
#include "vu0.h"

extern M2C_UNK D_00533FA0[];

/* The names and types are guesses. */
typedef struct {
    s128 goal;        /* 0x00 */
    s128 direction;   /* 0x10 */
    s128 way;         /* 0x20 */
    s32 box;          /* 0x30 */
    f32 gain;         /* 0x34 */
    f32 speed;        /* 0x38 */
    f32 limit;        /* 0x3C */
    PathCurve path;   /* 0x40 */
    s32 pace;         /* 0xF0 */
} Work;

typedef struct {
    u8 pad0[0x40];
    s128 unk40;       /* 0x040 */
    s128 unk50;       /* 0x050 */
    u8 pad60[0x2C0];
    s128 unk320;      /* 0x320 */
} Shape;

typedef struct {
    u8 pad0[0x110];
    f32 slow;         /* 0x110 */
    f32 fast;         /* 0x114 */
    f32 gain;         /* 0x118 */
} Param;

s32 monkey_turn_start(s32);
s32 monkey_turn_update(s32, s32);
void func_001AE590(s32, s32, s128, s128, s128, s128);
s128 func_001AE7D8(PathCurve *);
s128 func_001AE870(PathCurve *);
s32 func_001AE908(PathCurve *, f32);
void func_001AEA88(PathCurve *);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
s32 monkey_task_run(s32, s32);
s128 func_002023B8(s32, s128, s128, s128 *);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s128 func_00207D70(s32);
s128 body_direction(s32);
void body_set_direction(s32, s128);
s32 func_00207F30(s32, s128);
s32 body_set_motion(s32, s128);

void monkey_turn(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    monkey_task_push(arg0, (s32) (void *)D_00533FA0, (s32) sp, (s32) monkey_turn_start, (s32) monkey_turn_update, 0);
}

static inline s128 motion_for(s32 owner, s32 pace) {
    Shape *shape = (Shape *) monkey_get_config(owner);

    if (pace == 2) {
        return shape->unk320;
    }
    if (pace == 1) {
        return shape->unk50;
    }
    return shape->unk40;
}

static inline f32 limit_for(s32 owner, s32 pace) {
    Param *param = (Param *) monkey_get_profile(owner);

    return pace != 0 ? PER_FRAME(param->fast) : PER_FRAME(param->slow);
}

/* 1 at the end of the curve, -1 at its start. */
static inline s32 curve_end(PathCurve *path) {
    if (path->t == 1.0f) {
        return 1;
    }
    if (path->t == 0.0f) {
        return -1;
    }
    return 0;
}

/* The place on the curve and the direction there: kept from the last call, or computed. */
static inline s128 curve_place(PathCurve *path) {
    return (path->flags & 1) ? path->value[0] : func_001AE7D8(path);
}

static inline s128 curve_way(PathCurve *path) {
    return (path->flags & 2) ? path->value[1] : func_001AE870(path);
}

/* Moves the character to a place, but up or down by no more than it moves along the ground, or 0.5. */
static inline void move_to(s32 mover, s128 target) {
    s128 next = target;
    s128 pos = body_place(mover);
    s128 delta = vec_sub(next, pos);
    f32 limit = horizontal_length_x(horizontal_length(delta));
    f32 dy = low_float(prot3w(delta));

    limit = float_max(limit, 0.5f);
    if (limit < dy) {
        next = vec_with_y(target, low_float(prot3w(pos)) + limit);
    } else if (dy < -limit) {
        next = vec_with_y(target, low_float(prot3w(pos)) - limit);
    }
    body_set_place(mover, next);
}

s32 monkey_walk_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if ((events & 3) && monkey_task_has_child(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (vec_x(vec_distance(vec_drop_y(body_place(mover)), work->goal)) < 1.5f) {
            return 2;
        }
        monkey_task_set_step(self, step + 1);
        return monkey_walk_update(self, events);
    } else if (step == 1) {
        if (monkey_task_has_child(self) == 0) {
            s128 way = vec_normalize_xz(vec_sub(work->goal, body_place(mover)));

            if (vec_x(vec_dot(way, body_direction(mover))) < 0.1f) {
                monkey_turn(self, way, work->pace);
            }
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, step + 1);
            return monkey_walk_update(self, events);
        }
    } else if (step == 2) {
        s128 normal;
        s128 at = vec_drop_y(body_place(mover));
        s128 face = body_direction(mover);
        f32 distance = vec_x(vec_distance(work->goal, at));
        s128 first = vec_add(at, vec_scale(face, distance * 0.5f));

        if (work->box != 0) {
            first = func_002023B8(work->box, at, first, &normal);
        }
        if (vec_is_zero(work->direction)) {
            func_001AE590((s32) &work->path, 0, at, first, work->goal, (s128) 0);
        } else {
            s128 normal2;
            s128 second = vec_sub(work->goal, vec_scale(work->direction, distance * 0.5f));

            if (work->box != 0) {
                second = func_002023B8(work->box, work->goal, second, &normal2);
            }
            func_001AE590((s32) &work->path, 1, at, first, second, work->goal);
        }
        body_set_motion(mover, motion_for(owner, work->pace));
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        work->gain = PER_FRAME(((Param *) monkey_get_profile(owner))->gain);
        work->limit = limit_for(owner, work->pace);
        monkey_task_set_step(self, step + 1);
        return monkey_walk_update(self, events);
    } else if (step == 3) {
        PathCurve *path = &work->path;

        if (curve_end(path) > 0) {
            return 2;
        }
        work->speed = float_min(work->speed + work->gain, work->limit);
        func_001AE908(path, work->speed);
        if (curve_end(path)) {
            s128 normal;
            s128 pos = body_place(mover);
            s128 target = vec_add(pos, vec_scale(vec_normalize(curve_way(path)), work->speed));

            if (work->box != 0) {
                target = func_002023B8(work->box, pos, target, &normal);
                {
                    s128 hit;
                    s128 normal;
                    s128 near;
                    s128 far;
                    u64 mask;
                    f32 down = 35.0f;

                    near = vec_scale(vec_axis_y(), 5.0f);
                    far = vec_scale(vec_axis_y(), down);
                    if (player_vehicle_kind() == 3) {
                        mask = (u32) player_vehicle();
                    } else {
                        mask = 0;
                    }
                    if (map_hit_line(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
                        map_hit_line(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
                        target = hit;
                    }
                }
                move_to(mover, target);
            }
            if (vec_is_nonzero(work->direction)) {
                body_set_direction(mover, work->direction);
            }
            work->way = (s128) 0;
        } else {
            s128 target = body_place(mover);
            s128 face = body_direction(mover);
            s128 way = vec_normalize(curve_way(path));

            if (vec_is_zero(work->way) && vec_x(vec_dot(face, way)) < 0.95f) {
                work->way = way;
                monkey_task_set_step(self, step + 1);
                return monkey_walk_update(self, events);
            }
            target = vec_with_y(curve_place(path), low_float(prot3w(target)));
            {
                s128 hit;
                s128 normal;
                s128 near;
                s128 far;
                u64 mask;
                f32 down = 35.0f;

                near = vec_scale(vec_axis_y(), 5.0f);
                far = vec_scale(vec_axis_y(), down);
                if (player_vehicle_kind() == 3) {
                    mask = (u32) player_vehicle();
                } else {
                    mask = 0;
                }
                if (map_hit_line(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
                    map_hit_line(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
                    target = hit;
                }
            }
            move_to(mover, target);
            func_00207F30(mover, way);
        }
        if (events & 0x80) {
            func_001AEA88(path);
        }
    } else if (step == 4) {
        if (monkey_task_has_child(self) == 0) {
            monkey_turn(self, work->way, work->pace);
        }
        monkey_task_run(self, events);
        if (monkey_task_has_child(self) == 0) {
            monkey_task_set_step(self, 0);
            return monkey_walk_update(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

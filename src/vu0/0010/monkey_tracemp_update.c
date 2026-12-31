#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "ground.h"
#include "horizontal_length.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 path;
    /* 0x08 */ f32 gain;
    /* 0x0C */ f32 speed;
    /* 0x10 */ f32 limit;
    /* 0x14 */ s32 pace;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x40];
    /* 0x040 */ s128 unk40;
    /* 0x050 */ s128 unk50;
    /* 0x060 */ u8 pad60[0x2C0];
    /* 0x320 */ s128 unk320;
} Shape;

typedef struct {
    /* 0x000 */ u8 pad0[0x110];
    /* 0x110 */ f32 slow;
    /* 0x114 */ f32 fast;
    /* 0x118 */ f32 gain;
} Param;

s32 monkey_get_profile(s32);
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 move_path_step(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
s128 func_00200588(s32);
void func_00200F30(s32, s32);
s128 body_place(s32);
void body_set_place(s32, s128);
s128 func_00207D70(s32);
s32 func_00207F30(s32, s128);
s32 body_set_motion(s32, s128);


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

s32 monkey_tracemp_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = monkey_task_step(self);
    s32 mover = monkey_model(owner);

    if (events & 3) {
        return 2;
    }
    if (step == 0) {
        body_set_motion(mover, motion_for(owner, work->pace));
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        work->gain = PER_FRAME(((Param *) monkey_get_profile(owner))->gain);
        work->limit = limit_for(owner, work->pace);
        monkey_task_set_step(self, step + 1);
        return monkey_tracemp_update(self, events);
    } else if (step == 1) {
        s128 target;
        s128 motion;
        s128 next;
        s128 pos;
        s128 delta;
        f32 limit;
        f32 dy;

        if (move_path_is_end(work->path) == 0) {
            work->speed = float_min(work->speed + work->gain, work->limit);
            move_path_step(work->path, work->speed);
            if (move_path_is_end(work->path) != 0) {
                motion = vec_scale(vec_normalize_xz(func_00200588(work->path)), work->speed);
                target = vec_add(body_place(mover), motion);
            } else {
                target = func_00200518(work->path);
                motion = func_00200588(work->path);
            }
            /* In-place variant of find_ground. Keep target on a miss. */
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
            next = target;
            pos = body_place(mover);
            delta = vec_sub(next, pos);
            limit = horizontal_length_x(horizontal_length(delta));
            dy = low_float(prot3w(delta));
            limit = float_max(limit, 0.5f);
            if (limit < dy) {
                next = vec_with_y(target, low_float(prot3w(pos)) + limit);
            } else if (dy < -limit) {
                next = vec_with_y(target, low_float(prot3w(pos)) - limit);
            }
            body_set_place(mover, next);
            func_00207F30(mover, motion);
            if (events & 0x80) {
                func_00200F30(work->unk0, 0);
            }
        } else {
            monkey_task_set_step(self, 2);
            return monkey_tracemp_update(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

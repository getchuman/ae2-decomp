#include "common.h"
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

s32 func_001009B8(s32);
s32 func_00100BC8(s32, s32);
void func_001AE590(s32, s32, s128, s128, s128, s128);
s128 func_001AE7D8(PathCurve *);
s128 func_001AE870(PathCurve *);
s32 func_001AE908(PathCurve *, f32);
void func_001AEA88(PathCurve *);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
s32 func_001FEFB8(s32, s32);
s128 func_002023B8(s32, s128, s128, s128 *);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
s128 func_00207D70(s32);
s128 func_00207D78(s32);
void func_00207D88(s32, s128);
s32 func_00207F30(s32, s128);
s32 func_00208480(s32, s128);

void func_00100D78(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    func_001FEEB8(arg0, (s32) (void *)D_00533FA0, (s32) sp, (s32) func_001009B8, (s32) func_00100BC8, 0);
}

static inline s128 motion_for(s32 owner, s32 pace) {
    Shape *shape = (Shape *) func_001FE5E8(owner);

    if (pace == 2) {
        return shape->unk320;
    }
    if (pace == 1) {
        return shape->unk50;
    }
    return shape->unk40;
}

static inline f32 limit_for(s32 owner, s32 pace) {
    Param *param = (Param *) func_001FE5C0(owner);

    return pace != 0 ? param->fast : param->slow;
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
    s128 pos = func_00207D60(mover);
    s128 delta = vec_sub(next, pos);
    f32 limit = horizontal_length_x(horizontal_length(delta));
    f32 dy = low_float(prot3w(delta));

    limit = float_max(limit, 0.5f);
    if (limit < dy) {
        next = vec_with_y(target, low_float(prot3w(pos)) + limit);
    } else if (dy < -limit) {
        next = vec_with_y(target, low_float(prot3w(pos)) - limit);
    }
    func_00207D68(mover, next);
}

s32 func_00101498(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);

    if ((events & 3) && func_001FEEA8(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (vec_x(vec_distance(vec_drop_y(func_00207D60(mover)), work->goal)) < 1.5f) {
            return 2;
        }
        func_001FEE68(self, step + 1);
        return func_00101498(self, events);
    } else if (step == 1) {
        if (func_001FEEA8(self) == 0) {
            s128 way = vec_normalize_xz(vec_sub(work->goal, func_00207D60(mover)));

            if (vec_x(vec_dot(way, func_00207D78(mover))) < 0.1f) {
                func_00100D78(self, way, work->pace);
            }
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_00101498(self, events);
        }
    } else if (step == 2) {
        s128 normal;
        s128 at = vec_drop_y(func_00207D60(mover));
        s128 face = func_00207D78(mover);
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
        func_00208480(mover, motion_for(owner, work->pace));
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        work->gain = ((Param *) func_001FE5C0(owner))->gain;
        work->limit = limit_for(owner, work->pace);
        func_001FEE68(self, step + 1);
        return func_00101498(self, events);
    } else if (step == 3) {
        PathCurve *path = &work->path;

        if (curve_end(path) > 0) {
            return 2;
        }
        work->speed = float_min(work->speed + work->gain, work->limit);
        func_001AE908(path, work->speed);
        if (curve_end(path)) {
            s128 normal;
            s128 pos = func_00207D60(mover);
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
                    if (func_002C66B0() == 3) {
                        mask = (u32) func_002C6738();
                    } else {
                        mask = 0;
                    }
                    if (func_001D3CE0(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
                        func_001D3CE0(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
                        target = hit;
                    }
                }
                move_to(mover, target);
            }
            if (vec_is_nonzero(work->direction)) {
                func_00207D88(mover, work->direction);
            }
            work->way = (s128) 0;
        } else {
            s128 target = func_00207D60(mover);
            s128 face = func_00207D78(mover);
            s128 way = vec_normalize(curve_way(path));

            if (vec_is_zero(work->way) && vec_x(vec_dot(face, way)) < 0.95f) {
                work->way = way;
                func_001FEE68(self, step + 1);
                return func_00101498(self, events);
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
                if (func_002C66B0() == 3) {
                    mask = (u32) func_002C6738();
                } else {
                    mask = 0;
                }
                if (func_001D3CE0(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
                    func_001D3CE0(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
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
        if (func_001FEEA8(self) == 0) {
            func_00100D78(self, work->way, work->pace);
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, 0);
            return func_00101498(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

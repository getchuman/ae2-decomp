#include "common.h"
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

s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_00200330(s32, f32);
s32 func_00200508(s32);
s128 func_00200518(s32);
s128 func_00200588(s32);
void func_00200F30(s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
s128 func_00207D70(s32);
s32 func_00207F30(s32, s128);
s32 func_00208480(s32, s128);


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

s32 func_001028A0(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);

    if (events & 3) {
        return 2;
    }
    if (step == 0) {
        func_00208480(mover, motion_for(owner, work->pace));
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        work->gain = ((Param *) func_001FE5C0(owner))->gain;
        work->limit = limit_for(owner, work->pace);
        func_001FEE68(self, step + 1);
        return func_001028A0(self, events);
    } else if (step == 1) {
        s128 target;
        s128 motion;
        s128 next;
        s128 pos;
        s128 delta;
        f32 limit;
        f32 dy;

        if (func_00200508(work->path) == 0) {
            work->speed = float_min(work->speed + work->gain, work->limit);
            func_00200330(work->path, work->speed);
            if (func_00200508(work->path) != 0) {
                motion = vec_scale(vec_normalize_xz(func_00200588(work->path)), work->speed);
                target = vec_add(func_00207D60(mover), motion);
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
            next = target;
            pos = func_00207D60(mover);
            delta = vec_sub(next, pos);
            limit = horizontal_length_x(horizontal_length(delta));
            dy = low_float(prot3w(delta));
            limit = float_max(limit, 0.5f);
            if (limit < dy) {
                next = vec_with_y(target, low_float(prot3w(pos)) + limit);
            } else if (dy < -limit) {
                next = vec_with_y(target, low_float(prot3w(pos)) - limit);
            }
            func_00207D68(mover, next);
            func_00207F30(mover, motion);
            if (events & 0x80) {
                func_00200F30(work->unk0, 0);
            }
        } else {
            func_001FEE68(self, 2);
            return func_001028A0(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

#include "common.h"
#include "ground_origin.h"
#include "matrix_axis.h"
#include "matrix_stack.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s128 speed;       /* 0x00 */
    s128 goal;        /* 0x10 */
    s128 start;       /* 0x20 */
    s32 frames;       /* 0x30 */
    s32 flags;        /* 0x34 */
} Work;

typedef struct {
    u8 pad0[0x124];
    s32 unk124;       /* 0x124 */
} Param;

extern VecUnion D_004E6BB0;

void func_001003A0(s32);
void func_0010AD48(s32, s128, s128, s128, s32);
f32 func_001A2C40(f32); /* the cosine */
s32 func_001B7A08(s32, s32, s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
u32 func_001E32A8(s32, s32);
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEE70(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
void func_00208198(s32, void *);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) func_001FE5C0(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) func_001FE690(owner)), unit_w()));
    }
    return 0;
}

s32 func_00118AA8(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 frame = func_001FEE70(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        if (work->flags & 0x100) {
            func_001FEE68(self, 1);
            return func_00118AA8(self, events);
        }
        func_00207D68(mover, vec_add(work->start, vec_only_y(func_001A2C40(frame * 0.11f - 1.5707963f))));
        matrix_push();
        matrix_rotate_z(func_001A2C40(frame * 0.07f - 1.5707963f) * 0.3f);
        func_00208198(mover, matrix_top());
        matrix_pop();
    } else if (step == 1) {
        s128 way = vec_sub(work->goal, work->start);
        s128 flat = vec_drop_y(way);
        f32 length = vec_x(vec_length(flat));
        f32 height = low_float(prot3w(way));
        s32 full = 0x7FF; /* matching device: the constant in a variable, so that one register keeps it over a call */

        work->frames = length * 0.66666663f;
        flat = vec_scale(flat, 1.5f / length);
        work->speed = vec_with_y(flat, height / work->frames + work->frames * 0.035f);
        func_00208480(mover, D_004E6BB0.v);
        func_001B7A08(0x172, full, full);
        func_001FEE68(self, step + 1);
        return func_00118AA8(self, events);
    } else if (step == 2) {
        s128 axis = vec_set(0.89f, 0.0f, 0.45f, 0.0f);
        s128 at;

        if (work->frames-- < 0) {
            func_00207D68(mover, ground_from(func_00207D60(mover), 35.0f));
            func_00208198(mover, NULL);
            {
                s128 there = func_00207D60(func_001FE678(owner));

                func_001FE640(owner, func_00202290(func_001FE628(owner), there), 0);
            }
            func_001FEE68(self, step + 1);
            return func_00118AA8(self, events);
        }
        at = vec_add(func_00207D60(mover), work->speed);
        work->speed = vec_add(work->speed, vec_only_y(-0.07f));
        func_00207D68(mover, at);
        matrix_push();
        matrix_rotate_axis(axis, work->frames * 0.29f);
        func_00208198(mover, matrix_top());
        matrix_pop();
        func_001E0D18(sound, 3);
    } else if (step == 3) {
        if (func_001FEEA8(self) == 0) {
            func_001003A0(self);
        }
        if (is_seen(owner)) {
            work->flags |= 0x200;
        }
        if (work->flags & 0x204) {
            func_001FEFB8(self, events | 1);
        } else {
            func_001FEFB8(self, events);
        }
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_00118AA8(self, events);
        }
    } else if (step == 4) {
        if (func_001FEEA8(self) == 0) {
            if (work->flags & 0x200) {
                func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 0);
                func_001E32C8(model, 6);
                func_001E32A8(model, 0);
            } else {
                func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(model, 1);
            }
            work->flags |= 0x20;
        }
        func_001FEFB8(self, events);
    } else {
        return 3;
    }
    return 1;
}

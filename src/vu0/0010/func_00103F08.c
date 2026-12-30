#include "common.h"
#include "angles.h"
#include "float_minmax.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s128 way;
    s32 flags;
    u8 pad14[0xC];
} Order; /* size 0x20 */

/* The same as words: the copy is made for an address that need not be aligned. */
typedef struct {
    s32 word[8];
} Words8;

typedef struct {
    /* 0x00 */ s32 box;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s128 place;
    /* 0x20 */ s128 goal;
    /* 0x30 */ s128 unk30;
    /* 0x40 */ s32 length;
    /* 0x44 */ s32 wait;
    /* 0x48 */ s32 flags;
} Work;

typedef struct {
    s128 motion;
    f32 range;
} Step; /* size 0x20 */

typedef struct {
    u8 pad0[0xD0];
    Step back;
    Step front;
    Step backFast;
    Step frontFast;
} Shape;

typedef struct {
    /* 0x000 */ u8 pad0[0x120];
    /* 0x120 */ s32 unk120;
} Param;

extern s32 D_003E0664[];

s32 func_001E44A8(void);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE630(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s128 func_00202818(s32, s128, s128, s32 *, s128 *);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32);
void func_00207E68(s32, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);


/* Where a line hits the boxes; the box is stored if the caller wants it. */
static inline s128 box_hit(s32 boxes, s128 from, s128 to, s32 *box) {
    s32 unused;
    s128 normal;

    return func_00202818(boxes, from, to, box != NULL ? box : &unused, &normal);
}

static inline s32 is_late(void) {
    return D_003E0664[0] >= 3;
}

/* Starts a step in the ordered direction. */
s32 func_00103F08(s32 self) {
    s32 owner = func_001FEE50(self);
    Shape *shape = (Shape *) func_001FE5E8(owner);
    Work *work = (Work *) func_001FEE58(self);
    Param *param = (Param *) func_001FE5C0(owner);
    s32 mover = func_001FE678(owner);
    Order order;
    s32 flags;
    s32 box;
    s128 way;
    s128 look;
    s128 motion;
    f32 along;

    *(Words8 *) &order = *(Words8 *) func_001FEE58(self);
    work->place = func_00207D60(mover);
    work->unk30 = (s128) 0;
    flags = order.flags;
    work->flags = flags;
    if ((flags & 8) || is_late()) {
        work->wait = int_max(param->unk120 - func_001E44A8(), 0);
    } else {
        work->wait = param->unk120;
    }
    box = func_001FE630(owner);
    if (box != 0 && !func_002020C8(box, work->place, 0.0f)) {
        box = 0;
    }
    way = vec_normalize(order.way);
    along = vec_x(vec_dot(way, func_00207D78(mover)));
    if (vec_is_zero(way)) {
        work->box = 0;
        work->goal = work->place;
        if (work->flags & 4) {
            work->length = func_00208480(mover, shape->backFast.motion);
        } else {
            work->length = func_00208480(mover, shape->back.motion);
        }
        func_00208588(mover, 0.0f);
    } else {
        if (along < 0.0f) {
            look = vec_negate(way);
            if (work->flags & 4) {
                way = vec_scale(way, shape->backFast.range);
                motion = shape->backFast.motion;
            } else {
                way = vec_scale(way, shape->back.range);
                motion = shape->back.motion;
            }
        } else {
            look = way;
            if (work->flags & 4) {
                way = vec_scale(look, shape->frontFast.range);
                motion = shape->frontFast.motion;
            } else {
                way = vec_scale(look, shape->front.range);
                motion = shape->front.motion;
            }
        }
        if (box != 0) {
            work->goal = vec_add(work->place, way);
            work->goal = box_hit(box, work->place, work->goal, &work->box);
            work->goal = ground_from(work->goal, 35.0f);
        } else {
            work->box = 0;
            work->goal = work->place;
        }
        {
            f32 z = low_float(pcpyud_a0(look));
            f32 x = low_float(look);

            func_00207E68(mover, angle_zx(z, x));
        }
        work->length = func_00208480(mover, motion);
        func_00208588(mover, 0.0f);
    }
    return 1;
}

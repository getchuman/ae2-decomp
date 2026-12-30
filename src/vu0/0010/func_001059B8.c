#include "common.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 place;
    /* 0x10 */ s32 box;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 unk18;
} Work;

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ s32 matrix;
} Joint;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
    /* 0x20 */ u8 pad20[0x1C];
    /* 0x3C */ s32 unk3C;
} Target;

extern s128 D_004E5D80[];

void func_00100D78(s32, s128, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32) __attribute__((pure));
s32 func_001FE628(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32 *, s128 *);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32);
s32 func_002087A8(s32);


/* Where a line hits the boxes; the box is stored if the caller wants it. */
static inline s128 box_hit(s32 boxes, s128 from, s128 to, s32 *box) {
    s32 unused;
    s128 normal;

    if (box == NULL) {
        box = &unused;
    }
    return func_00202818(boxes, from, to, box, &normal);
}

static inline s128 goal_of(s32 model) {
    Target *target = (Target *) func_001E32F0(model);

    if (target != NULL && target->unk3C != 0) {
        return target->place;
    }
    return func_001E32E8(model);
}

static inline s128 joint_place(Joint *joint) {
    return mat_apply((void *) func_002087A8(joint->matrix), vec_unit_w());
}

static inline s32 is_near(s32 box, s128 at, f32 range) {
    return func_002020C8(box, at, range);
}

static inline void choose_box(s32 owner, s32 box) {
    s128 at;

    if (box == 0) {
        return;
    }
    at = func_00207D60(func_001FE678(owner));
    if (is_near(box, at, 3.0f)) {
        func_001FE640(owner, box, 0);
        return;
    }
    box = func_001FE630(owner);
    if (box == 0 || is_near(box, at, 3.0f)) {
        return;
    }
    box = func_00202290(func_001FE628(owner), at);
    if (box != 0) {
        func_001FE640(owner, box, 0);
    }
}

s32 func_001059B8(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    Joint *joint = (Joint *) func_001FE690(owner);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if ((events & 3) && func_001FEEA8(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (func_001FEEA8(self) == 0) {
            func_00100D78(self, vec_sub(goal_of(model), func_00207D60(mover)), 1);
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_001059B8(self, events);
        }
    } else if (step == 1) {
        s128 at = func_00207D60(mover);
        s128 end = vec_add(at, vec_scale(func_00207D78(mover), 20.0f));

        end = box_hit(func_001FE630(owner), at, end, &work->box);
        func_00103640(self, ground_from(end, 35.0f), D_004E5D80[0], 0, 0x20, 0, 10.0f);
        work->time = 0;
        work->unk18 = 0;
        func_001FEE68(self, step + 1);
        return func_001059B8(self, events);
    } else if (step == 2) {
        if (events & 0x10) {
            work->time++;
            if (work->time == 1) {
                work->place = joint_place(joint);
            } else {
                work->place = (s128) 0;
            }
        } else if (vec_is_nonzero(work->place)) {
            work->place = joint_place(joint);
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            choose_box(owner, work->box);
            return work->unk18 != 0 ? 3 : 2;
        }
    } else {
        return 3;
    }
    func_001E0D18(sound, 4);
    return 1;
}

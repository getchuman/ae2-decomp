#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 place;
    /* 0x10 */ s128 goal;
    /* 0x20 */ s32 effect;
    /* 0x24 */ s32 mode;
    /* 0x28 */ s32 flags;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x124];
    /* 0x124 */ s32 unk124;
} Param;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
} Hero;

extern s128 D_004E6C60;
extern s128 D_004E6C70;
extern s128 D_004E6C80;

void func_0010A590(s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_001195E8(s32);
void func_00119E80(s32);
void func_00123838(s32, s128);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001C6480(s128);
f32 func_001DFE58(s32, u32);
s32 func_001E0BA8(void);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE668(s32);
s32 func_001FE678(s32);
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002C3208(void);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) func_001FE5C0(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) func_001FE690(owner)), unit_w()));
    }
    return 0;
}

static inline s32 next_mode(s32 model) {
    if (func_001E32A0(model) == 1) {
        return 1;
    }
    return 5;
}

static inline s32 show_effect(s128 name, s128 at, f32 size) {
    return func_002812C0(name, at, vec_axis_y(), size);
}

s32 func_00119F80(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 body = func_001FE668(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) func_001FE690(owner);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        s32 mode = work->mode;
        s32 extra = 0;

        if (mode == 8) {
            if (func_001FEEA8(self) == 0) {
                func_00124638(self, work->goal, work->flags);
            }
            mode = next_mode(model);
        } else if (work->flags & 6) {
            extra = 3;
            mode = 8;
        } else if (mode == 0) {
            if (func_001FEEA8(self) == 0) {
                func_00123838(self, work->place);
            }
            if (func_001E32C0(model) & 2) {
                extra = 1;
                mode = 6;
            } else if (func_001E32C0(model) & 4) {
                extra = 1;
                mode = 5;
            } else if (is_seen(owner)) {
                extra = 1;
                mode = 2;
            }
        } else if (mode == 1) {
            s128 place = ((Hero *) func_002C3208())->place;
            s128 way = vec_drop_y(vec_sub(place, func_00207D60(mover)));

            if (func_001FEEA8(self) == 0) {
                func_001195E8(self);
            }
            if (vec_x(vec_length(way)) < 70.0f) {
                extra = 1;
                mode = 9;
            } else if (func_001E32C0(model) & 1) {
                extra = 1;
                mode = 7;
            }
        } else if (mode == 2) {
            if (func_001FEEA8(self) == 0) {
                func_0010A590(self);
            }
            mode = 0;
        } else if (mode == 9) {
            if (func_001FEEA8(self) == 0) {
                func_00119E80(self);
            }
            mode = 1;
        } else if (mode == 5) {
            if (func_001FEEA8(self) == 0) {
                func_00123F38(self, 1);
            }
            mode = 0;
        } else if (mode == 6) {
            if (func_001FEEA8(self) == 0) {
                func_00124340(self);
            }
            mode = 1;
        } else if (mode == 7) {
            if (func_001FEEA8(self) == 0) {
                func_00124180(self);
            }
            mode = 0;
        }
        if (work->flags & 0x80) {
            extra = 3;
        }
        func_001FEFB8(self, events | extra);
        if (func_001FEEA8(self) == 0) {
            if (work->flags & 0x80) {
                func_001FEE68(self, step + 1);
                return func_00119F80(self, events);
            }
            work->mode = mode;
            return func_00119F80(self, events);
        }
        if (work->mode == 1 && (func_001E32C0(model) & 8)) {
            func_001E32C8(model, 8);
        }
    } else if (step == 1) {
        s128 at = func_00207D60(mover);
        s128 tip = mat_apply((void *) func_002087A8(joints[0]), unit_w());

        func_00192320(work->effect, 0);
        work->effect = 0;
        show_effect(D_004E6C60, tip, 2.0f);
        show_effect(D_004E6C70, tip, 2.0f);
        show_effect(D_004E6C80, at, 2.0f);
        func_001B7A88(0x23F8, tip, 1.0f);
        func_001FEE68(self, step + 1);
        return func_00119F80(self, events);
    } else if (step == 2) {
        if (func_001FEEA8(self) == 0) {
            func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 5);
            func_001E32A8(model, 1);
            func_001DFE58(body, -1);
            work->flags |= 0x20;
        }
        func_001FEFB8(self, events);
    } else {
        return 3;
    }
    work->flags &= 0x121;
    if (work->effect != 0) {
        s128 tip = vec_set(0.2f, 0.10f, -3.2f, 1.0f);

        func_001923B0(work->effect, mat_apply((void *) func_002087A8(joints[5]), tip));
    }
    return 1;
}

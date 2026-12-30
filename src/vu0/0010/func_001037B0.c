#include "common.h"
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

void func_00100210(s32, s128, s32, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
void func_00207D68(s32, s128);
s32 func_00207F30(s32, s128);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208608(s32, f32);
s32 func_00208630(s32, f32);
s32 func_00208700(s32, s32);
s32 func_002812C0(s128, s128, s128, f32);


static inline s32 is_late(void) {
    return D_003E0664[0] >= 3;
}

/* The part of the way that is left after a number of frames, less and less at a time. */
static inline f32 way_left(s32 time, s32 frames) {
    f32 left = 1.0f - ((f32) time + 1.0f) / (f32) frames;

    return left * left;
}

static inline s32 show_effect(s128 name, s128 at, f32 size) {
    return func_002812C0(name, at, vec_axis_y(), size);
}

s32 func_001037B0(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Jump *jump = (Jump *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);

    if (func_001FEEA8(self) == 0 && (events & 2)) {
        return 2;
    }
    if (step == 0) {
        if (++jump->time == jump->delay) {
            jump->time = 0;
            func_001FEE68(self, 1);
            return func_001037B0(self, events);
        }
        if (jump->kind != 4) {
            func_00207F30(mover, vec_normalize_xz(vec_sub(jump->goal, jump->start)));
        }
        func_00208608(mover, 0.33f);
    } else if (step == 1) {
        if (jump->kind == 1) {
            if (func_001FEEA8(self) == 0) {
                func_00103640(self, jump->goal, D_004E5C70, 0x1D, 0x19, 8, 5.0f);
            }
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 2);
                return func_001037B0(self, events);
            }
            return 1;
        } else if (jump->kind == 3) {
            if (func_001FEEA8(self) == 0) {
                func_00103640(self, jump->goal, D_004E5C80, 0x2A, 0x19, D_003E0664[0] < 3 ? 0 : 8, 10.0f);
            }
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 2);
                return func_001037B0(self, events);
            }
            return 1;
        } else if (jump->kind == 2) {
            s32 frames;

            if (jump->time == 0) {
                jump->length = func_00208480(mover, D_004E5C90);
                func_00208588(mover, 0.0f);
                if (is_late()) {
                    func_00208630(mover, 1.5f);
                    jump->length = jump->length * 0.66666663f;
                }
            }
            frames = func_00208700(mover, 0);
            if (jump->time < frames) {
                func_00207D68(mover, vec_lerp(jump->goal, jump->start, way_left(jump->time, frames)));
            } else if (jump->time == jump->length) {
                func_001FEE68(self, step + 1);
                return func_001037B0(self, events);
            }
            jump->time++;
        } else if (jump->kind == 4) {
            if (func_001FEEA8(self) == 0) {
                func_00100210(self, D_004E5CA0, 0, 0);
            }
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 2);
                return func_001037B0(self, events);
            }
            return 1;
        } else if (jump->kind == 5) {
            if (jump->time == 0) {
                s32 first;

                jump->length = func_00208480(mover, D_004E5CB0);
                first = func_00208700(mover, 0);
                func_00208588(mover, first);
                jump->rise = func_00208700(mover, 1) - first;
                jump->length -= first;
            }
            if (jump->time < jump->rise) {
                func_00207D68(mover, vec_lerp(jump->goal, jump->start, way_left(jump->time, jump->rise)));
            } else if (jump->time == jump->length || is_late()) {
                func_001FEE68(self, 2);
                return func_001037B0(self, events);
            }
            jump->time++;
        } else {
            s32 frames = is_late() ? 0x1E : 0x50;

            if (jump->time == 0) {
                func_00208480(mover, D_004E5CC0);
                func_00208630(mover, 1.5f);
                func_00208588(mover, 0.0f);
                show_effect(D_004E5CD0, jump->start, 0.75f);
            }
            if (jump->time < frames) {
                f32 part = ((f32) jump->time + 1.0f) / (f32) frames;
                f32 left = 1.0f - part;
                s128 at;

                left = left * left * (left * left);
                at = vec_lerp(jump->goal, jump->start, left);

                func_00207D68(mover, at);
                if (jump->time < frames / 3 && !(jump->time & 1)) {
                    show_effect(D_004E5CE0, at, 0.5f);
                }
            } else {
                func_001FEE68(self, 2);
                return func_001037B0(self, events);
            }
            jump->time++;
        }
    } else {
        return 3;
    }
    return 1;
}

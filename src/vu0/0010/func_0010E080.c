#include "common.h"
#include "float_minmax.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 effect;
    /* 0x08 */ s32 action;
    /* 0x0C */ s32 flags;
    /* 0x10 */ s32 count;
    /* 0x14 */ s32 motion;
    /* 0x18 */ s32 time;
} Work;

/* matching device: with the words in the union the copy of the motions stays before the reads of the work. */
typedef union {
    s128 quad;
    s32 word[4];
    f32 lane[4];
} Quad;

typedef struct {
    Quad motion[4];
} Motions;

extern s128 D_004E6210;
extern s128 D_004E6220;
extern Motions D_004E6230;

void func_00104768(s32, s128, s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00124340(s32);
s32 func_001C5530(s32, s32, s128);
s32 func_001DA8C8(s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
void func_00207D88(s32, s128);
s32 func_00208480(s32, s128);
s32 func_003450B8(s128, s32);
s32 func_00345120(s32, s128);


s32 func_0010E080(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s128 *param = (s128 *) func_001FE5C0(owner);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        s128 key = D_004E6210;
        s128 part = D_004E6220;
        s128 place = vec_set(0.0f, 8.0f, 0.0f, 1.0f);
        Motions motions = D_004E6230;
        s32 found;

        if (work->count == 0) {
            if (work->flags & 4) {
                func_00104768(self, (s128) 0, 4);
                work->action = 8;
                func_001FEE68(self, 1);
                return func_0010E080(self, events);
            }
            if (func_001E32C0(model) & 2) {
                func_00124340(self);
                work->action = 6;
                func_001FEE68(self, 1);
                return func_0010E080(self, events);
            }
        }
        if (--work->time <= 0) {
            work->time = func_00208480(mover, motions.motion[work->motion].quad);
            if (++work->motion == 4) {
                work->motion = 0;
            }
        }
        found = func_003450B8(key, 0);
        if (found >= 0) {
            void *matrix = (void *) func_00345120(found, part);

            func_00207D68(mover, mat_apply(matrix, place));
            func_00207D88(mover, mat_apply(matrix, vec_axis_z()));
        }
        func_001E32E0(model, 7);
        if (work->count != 0 && (func_001DA8C8(work->timer) & 1)) {
            work->count--;
        }
    } else if (step == 1) {
        if (work->action == 6 && (work->flags & 4)) {
            func_001FEFB8(self, events | 3);
            if (func_001FEEA8(self) == 0) {
                func_00104768(self, (s128) 0, 4);
                work->action = 8;
                return func_0010E080(self, events);
            }
            func_001E0D18(sound, 4);
        } else {
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                {
                    s128 at = func_00207D60(func_001FE678(owner));

                    at = find_ground(at, 35.0f);
                    func_001FE640(owner, func_00202290(func_001FE628(owner), at), 0);
                }
                func_001FEE68(self, step + 1);
                return func_0010E080(self, events);
            }
            func_001E0D18(sound, 4);
        }
    } else if (step == 2) {
        if (func_001FEEA8(self) == 0) {
            func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 3);
            work->flags |= 0x20;
        }
        func_001FEFB8(self, events);
    } else {
        return 3;
    }
    if (!(work->flags & 0x100) && (func_001DA8C8(work->timer) & 1)) {
        func_001C5530(0, work->effect, *param);
        work->flags |= 0x100;
    }
    return 1;
}

#include "common.h"
#include "ground_origin.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 id;
    s32 flags;
} Work;

typedef struct {
    s128 row[4];
} Matrix;

extern s128 D_004E6D80;

void func_001003A0(s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001B7A08(s32, s32, s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void func_001E0D18(s32, s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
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
void func_00208198(s32, s32);


s32 func_0011B150(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);

    if (step == 0) {
        s32 id = func_001DA6F8(work->id);
        s32 thing = func_001DA978(id);

        if (func_001DA8C8(id) & 0x10000) {
            func_00208198(mover, 0);
            func_001FEE68(self, 1);
            return func_0011B150(self, events);
        } else {
            Matrix matrix;

            send_message_14(thing, (s128) 0, &matrix);
            func_00207D68(mover, mat_apply(&matrix, unit_w()));
            matrix.row[3] = unit_w();
            func_00208198(mover, (s32) &matrix);
        }
    } else if (step == 1) {
        if (func_001FEEA8(self) == 0) {
            func_00103640(self, ground_from(func_00207D60(mover), 35.0f), D_004E6D80, 0, 0x2D, 0, 20.0f);
            func_001B7A08(0x172, 0x7FF, 0x7FF);
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            {
                s128 at = func_00207D60(func_001FE678(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, func_00202290(func_001FE628(owner), at), 0);
            }
            func_001FEE68(self, step + 1);
            return func_0011B150(self, events);
        }
        func_001E0D18(sound, 4);
    } else if (step == 2) {
        if (func_001FEEA8(self) == 0) {
            func_001003A0(self);
            work->flags = 0;
        }
        if (work->flags & 6) {
            func_001FEFB8(self, events | 1);
        } else {
            func_001FEFB8(self, events);
        }
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_0011B150(self, events);
        }
    } else if (step == 3) {
        if (func_001FEEA8(self) == 0) {
            func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 5);
            work->flags |= 0x20;
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, 4);
            return func_0011B150(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}

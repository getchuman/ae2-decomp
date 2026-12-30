#include "common.h"
#include "float_minmax.h"
#include "ground_origin.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0x124];
    /* 0x124 */ s32 unk124;
} Param;

extern s128 D_004E6090;

void func_001003A0(s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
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
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) func_001FE5C0(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) func_001FE690(owner)), unit_w()));
    }
    return 0;
}

s32 func_0010BE88(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    s32 *flags = (s32 *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        if (func_001FEEA8(self) == 0) {
            func_00103640(self, ground_from(func_00207D60(mover), 35.0f), D_004E6090, 0, 0x2D, 0, 20.0f);
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            {
                s128 at = func_00207D60(func_001FE678(owner));

                at = ground_from(at, 35.0f);
                func_001FE640(owner, func_00202290(func_001FE628(owner), at), 0);
            }
            func_001FEE68(self, step + 1);
            return func_0010BE88(self, events);
        }
        func_001E0D18(sound, 4);
    } else if (step == 1) {
        if (func_001FEEA8(self) == 0) {
            func_001003A0(self);
            *flags &= ~0x20;
        }
        if (is_seen(owner)) {
            *flags |= 0x100;
        }
        if (*flags & 0x144) {
            func_001FEFB8(self, events | 1);
        } else {
            func_001FEFB8(self, events);
        }
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_0010BE88(self, events);
        }
    } else if (step == 2) {
        if (func_001FEEA8(self) == 0) {
            if (*flags & 0x100) {
                func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 0);
                func_001E32C8(model, 6);
                func_001E32A8(model, 0);
            } else if (*flags & 0x40) {
                func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                func_0010AD48(self, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(model, 1);
            }
            *flags |= 0x20;
        }
        func_001FEFB8(self, events);
    } else {
        return 3;
    }
    return 1;
}

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_00184BF0(s32);
s32 func_00184D20(s32, s128);
void func_00185570(s32, s32);
void func_001861A8(s32, s32, s32);
void func_001C9AF0(s128 *, s128, s128);
s32 func_002C3208(void);
void func_00353748(s32, s32);
void func_00354048(s32, s32);
void func_003543A0(s32, s32);
void func_00354558(s32, s32);
void func_003545E0(s32, s32);
void func_00354608(s32, s32, s32);
s32 func_00359680(s32);

extern M2C_UNK D_004DF3B0[];
extern M2C_UNK D_00526BB0[];
extern M2C_UNK D_00526BC0[];
extern M2C_UNK D_00526BD0[];
extern M2C_UNK D_00526BE0[];


void func_003546A0(s32 arg0, s32 arg1) {
    s128 matrix[4];
    /* Matching device: preserve the three matrix rows in the EE argument
     * and result registers before copying them to the object. */
    register s128 x __asm__("$3");
    register s128 y __asm__("$6");
    register s128 z __asm__("$5");
    VecUnion distance;
    s128 delta;
    s32 model = arg0 + 0x1D0;
    s32 timers = arg0 + 0x7260;
    s32 state;
    s128 zero;

    func_001861A8(arg0, model, (s32)D_004DF3B0);
    delta = vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140));
    state = M2C_FIELD(arg0, s32 *, 0x7150);
    /* Matching device: schedule the distance store after the state read. */
    __asm__("" : "+r"(state) : "r"(delta));
    distance.v = delta;
    switch (state) {
    case 1:
        if (func_00184BF0(arg1) && M2C_FIELD(timers, s32 *, 0x3C) > 0) {
            func_00354048(arg0, 2);
        }
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        break;
    case 2:
    case 7:
    case 8:
    case 9:
        func_00353748(arg0, arg1);
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        break;
    }
    if (state == 2) {
        /* Matching device: v0 is dead here, allowing a normal bne. */
        __asm__ volatile("" ::: "$2");
        func_003543A0(arg0, arg1);
    } else if (state == 8) {
        func_00354558(arg0, arg1);
    }
    func_003545E0(arg0, arg1);
    zero = (s128)0;
    func_001C9AF0(matrix, M2C_FIELD(arg1, s128 *, 0x60), pcpyld(pcpyud(zero, zero), pextlw(1.0f, zero)));
    M2C_FIELD(arg1, s128 *, 0xB0) = (s128)0;
    x = matrix[0];
    y = matrix[1];
    z = matrix[2];
    M2C_FIELD(arg1, s128 *, 0xA0) = x;
    M2C_FIELD(arg1, s128 *, 0x80) = y;
    M2C_FIELD(arg1, s128 *, 0x90) = z;
    func_00354608(arg0, 2, func_00184D20(arg1, M2C_FIELD((void *)D_00526BB0, s128 *, 0)));
    func_00354608(arg0, 3, func_00184D20(arg1, M2C_FIELD((void *)D_00526BC0, s128 *, 0)));
    func_00354608(arg0, 4, func_00184D20(arg1, M2C_FIELD((void *)D_00526BD0, s128 *, 0)));
    func_00354608(arg0, 5, func_00184D20(arg1, M2C_FIELD((void *)D_00526BE0, s128 *, 0)));
    switch (M2C_FIELD(arg0, s32 *, 0x716C)) {
    case 1:
        if (func_00184BF0(arg1)) {
            M2C_FIELD(arg0, s32 *, 0x716C) = 0;
            func_00354048(arg0, M2C_FIELD(arg0, s32 *, 0x7174));
        }
        /* fall through */
    case 2:
        if (--M2C_FIELD(arg0, s32 *, 0x7170) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x716C) = 0;
            func_00354048(arg0, M2C_FIELD(arg0, s32 *, 0x7174));
        }
        break;
    }
    if (M2C_FIELD(timers, s32 *, 0x30) > 0) --M2C_FIELD(timers, s32 *, 0x30);
    if (M2C_FIELD(timers, s32 *, 0x38) > 0) --M2C_FIELD(timers, s32 *, 0x38);
    if (M2C_FIELD(timers, s32 *, 0x34) > 0) --M2C_FIELD(timers, s32 *, 0x34);
    if (M2C_FIELD(timers, s32 *, 0x30) > 0 && !func_00359680(arg0 + 0xF40)) {
        func_00185570(model, M2C_FIELD(timers, s32 *, 0x30));
        func_00185570(arg0 + 0x4780, M2C_FIELD(timers, s32 *, 0x30));
    } else {
        func_00185570(model, 0);
        func_00185570(arg0 + 0x4780, 0);
    }
    if (M2C_FIELD(timers, s32 *, 0x38) > 0 && !func_00359680(arg0 + 0x3910)) {
        func_00185570(arg0 + 0x2BA0, M2C_FIELD(timers, s32 *, 0x38));
    } else {
        func_00185570(arg0 + 0x2BA0, 0);
    }
    if (M2C_FIELD(timers, s32 *, 0x34) > 0 && !func_00359680(arg0 + 0x2B20)) {
        func_00185570(arg0 + 0x1DB0, M2C_FIELD(timers, s32 *, 0x34));
    } else {
        func_00185570(arg0 + 0x1DB0, 0);
    }
}

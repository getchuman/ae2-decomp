#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001AD508(s32);
void func_001AD558(s32);
s32 func_0036B428(s32, s32);
s32 func_0036B5F0(s32);
s32 func_0036B730(s32, s32, s32);
extern s32 D_003B20E4[];
extern f32 D_0053485C[];
extern M2C_UNK D_0053E980[];
static inline f32 axis(s32 value) {
    f32 x;
    if (value < 0) {
        x = D_0053485C[0];
    } else {
        x = ((f32) value - 127.5f) * 0.007843137f;
    }
    return x;
}
static inline f32 axis0(s32 value) {
    f32 x = 0.0f;
    if (value >= 0) {
        x = ((f32) value - 127.5f) * 0.007843137f;
    }
    return x;
}

void func_001AD5B0(s32 arg0) {
    s32 pad = (s32) D_0053E980 + arg0 * 0x240;
    u8 data[0x20];
    s32 now;
    s32 x, y;

    if (func_0036B5F0(M2C_FIELD(pad, s32 *, 0x100)) != 1 || func_0036B428(M2C_FIELD(pad, s32 *, 0x100), (s32) data) <= 0) {
        func_001AD508(pad);
        return;
    }
    now = (data[0] | (data[1] << 8)) ^ 0xFFFF;
    M2C_FIELD(pad, s32 *, 0x118) = now & ~M2C_FIELD(pad, s32 *, 0x114);
    M2C_FIELD(pad, s32 *, 0x114) = now;
    M2C_FIELD(pad, s32 *, 0x11C) = 0;
    x = func_0036B730(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x12);
    y = func_0036B730(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x13);
    M2C_FIELD(pad, s128 *, 0x170) = vec_set(axis(x), axis(y), 0.0f, 0.0f);
    x = func_0036B730(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x10);
    y = func_0036B730(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x11);
    M2C_FIELD(pad, s128 *, 0x1D0) = vec_set(axis0(x), axis(y), 0.0f, 0.0f);
    if ((D_003B20E4[0] & 1) == (arg0 & 1)) {
        func_001AD558(pad);
    }
}

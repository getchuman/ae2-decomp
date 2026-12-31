#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
void pad_clear(s32);
void pad_send_vibration(s32);
s32 scePad2Read(s32, s32);
s32 scePad2GetState(s32);
s32 scePad2GetButtonInfo(s32, s32, s32);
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

void pad_read(s32 arg0) {
    s32 pad = (s32) D_0053E980 + arg0 * 0x240;
    u8 data[0x20];
    s32 now;
    s32 x, y;

    if (scePad2GetState(M2C_FIELD(pad, s32 *, 0x100)) != 1 || scePad2Read(M2C_FIELD(pad, s32 *, 0x100), (s32) data) <= 0) {
        pad_clear(pad);
        return;
    }
    now = (data[0] | (data[1] << 8)) ^ 0xFFFF;
    M2C_FIELD(pad, s32 *, 0x118) = now & ~M2C_FIELD(pad, s32 *, 0x114);
    M2C_FIELD(pad, s32 *, 0x114) = now;
    M2C_FIELD(pad, s32 *, 0x11C) = 0;
    x = scePad2GetButtonInfo(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x12);
    y = scePad2GetButtonInfo(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x13);
    M2C_FIELD(pad, s128 *, 0x170) = vec_set(axis(x), axis(y), 0.0f, 0.0f);
    x = scePad2GetButtonInfo(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x10);
    y = scePad2GetButtonInfo(M2C_FIELD(pad, s32 *, 0x100), (s32) data, 0x11);
    M2C_FIELD(pad, s128 *, 0x1D0) = vec_set(axis0(x), axis(y), 0.0f, 0.0f);
    if (((s32) D_003B20A0.frame & 1) == (arg0 & 1)) {
        pad_send_vibration(pad);
    }
}

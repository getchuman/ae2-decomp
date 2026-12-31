#include "common.h"
#include "m2c_macros.h"

s32 pad_repeat_is_due(s32, s32, s32);
extern s32 D_003E0180[];
extern M2C_UNK D_0053E980[];
extern M2C_UNK D_003E01C0[];

void pad_repeat_update(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = (s32) D_0053E980 + arg0 * 0x240;
    s32 q = (s32) D_003E01C0 + arg0 * 0x90;
    s32 i;

    if (arg1 <= 0) {
        arg1 = 0x18;
    }
    if (arg2 <= 0) {
        arg2 = 6;
    }
    for (i = 0; i < 14; i++) {
        s32 bit = D_003E0180[i];
        if (pad_repeat_is_due(M2C_FIELD(p + i * 4, s32 *, 0x120), arg1, arg2)) {
            M2C_FIELD(p, s32 *, 0x11C) |= bit;
        } else {
            M2C_FIELD(p, s32 *, 0x11C) &= ~bit;
        }
    }
    M2C_FIELD(q, s32 *, 8) = M2C_FIELD(p, s32 *, 0x11C);
    for (i = 0; i < 2; i++) {
        s32 r = p + 0x170 + i * 0x60;
        M2C_FIELD(q + i * 0x40, s8 *, 0x35) = M2C_FIELD(r, s8 *, 0x2E) = pad_repeat_is_due(M2C_FIELD(r, s32 *, 0x28), arg1, arg2);
    }
}

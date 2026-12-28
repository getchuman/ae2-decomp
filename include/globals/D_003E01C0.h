#ifndef D_003E01C0_H
#define D_003E01C0_H

#include "common.h"

/* What the functions that use D_003E01C0 show of it. The names and types are guesses. */
typedef struct {
    int held;
    s32 pressed;
    s64 unk8;
    f32 unk10;
    f32 axis;
    u8 pad18[0x18];
    f32 unk30;
    s8 repeat;
    s8 active;
    u8 pad36[0xA];
    f32 unk40;
    u8 pad44[0xC];
    s128 unk50;
    s128 unk60;
    f32 unk70;
    u8 pad74[0x2];
    s8 unk76;
    u8 pad77[0x1];
    s32 unk78;
    s32 unk7C;
    f32 unk80;
    u8 pad84[0x10];
    s32 unk94;
} T003E01C0;

extern T003E01C0 D_003E01C0;

#endif

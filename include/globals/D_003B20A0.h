#ifndef D_003B20A0_H
#define D_003B20A0_H

#include "common.h"

/* What the functions that use D_003B20A0 show of it. The names and types are guesses. */
typedef struct {
    s32 unk0;
    s32 field;
    s32 sync;
    s32 thread;
    u8 pad10[0x1];
    s8 check;
    s8 unk12;
    u8 pad13[0x2];
    s8 active;
    u8 pad16[0x1A];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 frame;
    u8 pad48[0x8];
    s128 unk50;
    s32 unk60;
    s32 flags;
    s32 next;
    s32 current;
    u8 pad70[0x8];
    s32 type;
    s32 index;
    s32 unk80;
    s32 state;
    u8 pad88[0x8];
    s128 key;
    void *unkA0;
    u8 padA4[0x14];
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    f32 unkC4;
    u8 padC8[0x3];
    s8 unkCB;
    s8 unkCC;
    s8 flag;
    u8 padCE[0x6];
    s8 unkD4;
    u8 padD5[0x3];
} T003B20A0;

extern T003B20A0 D_003B20A0;

#endif

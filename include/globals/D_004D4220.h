#ifndef D_004D4220_H
#define D_004D4220_H

#include "common.h"

/* What the functions that use D_004D4220 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 unk364;
    u8 pad368[0x8];
    s64 unk370;
    u8 pad378[0x2];
    s8 unk37A;
    u8 pad37B[0x5];
    s32 unk380;
    u8 pad384[0x37E];
    s8 unk702;
    u8 pad703[0xCD];
    s32 unk7D0;
    u8 pad7D4[0xC];
    s128 unk7E0;
    u8 pad7F0[0x100];
    s128 unk8F0;
    u8 pad900[0x7C];
    s32 unk97C;
    u8 pad980[0xDC];
    f32 unkA5C;
    u8 padA60[0x4];
    s32 unkA64;
    u8 padA68[0x68];
    s32 unkAD0;
    u8 padAD4[0x40];
    s32 unkB14;
    u8 padB18[0x3FC];
    s32 unkF14;
    u8 padF18[0x8];
} T004D4220;

extern T004D4220 D_004D4220;

#endif

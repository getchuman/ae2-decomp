#ifndef D_003EE4F0_H
#define D_003EE4F0_H

#include "common.h"

/* What the functions that use D_003EE4F0 show of it. The names and types are guesses. */
typedef struct {
    s32 unk0;
    u8 pad4[0x4];
    u32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0xC];
    s128 origin;
    f32 angleX;
    f32 angleY;
    f32 angleZ;
    u8 pad3C[0x4];
    s128 start;
    s128 end;
    s128 delta;
    u8 pad70[0x60];
    s64 unkD0;
    s64 unkD8;
    s64 unkE0;
    s64 unkE8;
    s64 unkF0;
    s64 unkF8;
    s64 unk100;
    s64 unk108;
    s32 unk110;
    f32 unk114;
    s32 unk118;
    s32 unk11C;
    s16 unk120;
    u8 pad122[0x2];
    s32 unk124;
    u8 pad128[0x8];
    s32 unk130;
    s32 unk134;
    u8 pad138[0x8];
    s128 unk140;
    s128 unk150;
    u8 pad160[0x7C];
    u32 unk1DC;
    s32 unk1E0;
    s16 unk1E4;
    u8 pad1E6[0x2];
    s32 unk1E8;
    s32 unk1EC;
} T003EE4F0;

extern T003EE4F0 D_003EE4F0;

#endif

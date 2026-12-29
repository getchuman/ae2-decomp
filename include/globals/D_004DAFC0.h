#ifndef D_004DAFC0_H
#define D_004DAFC0_H

#include "common.h"

/* What the functions that use D_004DAFC0 show of it. The names and types are guesses. */
typedef struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    float offset;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    u8 pad1C[0x14];
    s32 unk30;
    int timer;
    int alpha;
    s32 unk3C;
    u8 pad40[0x10];
    int state;
    s32 place[5]; /* how far each of five letters still has to go, and how far below its line it is; func_00325008 */
    f32 drop[5];
    s32 flags;
    u8 pad80[0x88];
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    u8 pad11C[0x4];
    s128 unk120;
    s32 unk130;
    s32 unk134;
    u8 pad138[0x8];
    f32 unk140;
    u8 pad144[0x4];
    int unk148;
    f32 unk14C;
    f32 unk150;
    u8 pad154[0xC];
    f32 unk160;
    f32 unk164;
} T004DAFC0;

extern T004DAFC0 D_004DAFC0;

#endif

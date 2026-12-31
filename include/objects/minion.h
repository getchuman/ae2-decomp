#ifndef MINION_WORK_H
#define MINION_WORK_H

#include "mmi.h"
#include "settings/minion.h"

/* The work of an object of the type "minion". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ MinionConfig *config;
    u8 pad4[0xC];
    /* 0x010 */ VecUnion name;
    /* 0x020 */ s32 boxes;
    /* 0x024 */ s32 box;
    u8 pad28[0x48];
    /* 0x070 */ s64 unk70;
    /* 0x078 */ s64 unk78;
    /* 0x080 */ s32 unk80;
    u8 pad84[0x4];
    /* 0x088 */ s32 model;
    /* 0x08C */ s32 unk8C;
    /* 0x090 */ s32 unk90;
    u8 pad94[0x8];
    /* 0x09C */ s32 unk9C;
    u8 padA0[0x90];
    /* 0x130 */ s32 unk130;
    u8 pad134[0x8C];
    /* 0x1C0 */ s32 unk1C0;
    /* 0x1C4 */ s32 unk1C4;
    u8 pad1C8[0x1C];
    /* 0x1E4 */ s32 state_dead;
    u8 pad1E8[0x4];
    /* 0x1EC */ s32 state_magnet;
    /* 0x1F0 */ s32 state;
    /* 0x1F4 */ s32 end;
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ s32 step;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 flags;
    /* 0x208 */ s32 life;
    /* 0x20C */ f32 unk20C;
    /* 0x210 */ f32 unk210;
    /* 0x214 */ f32 unk214;
    u8 pad218[0x8];
    /* 0x220 */ VecUnion unk220;
    /* 0x230 */ VecUnion unk230;
    /* 0x240 */ VecUnion unk240;
    /* 0x250 */ VecUnion unk250;
    u8 pad260[0x4];
    /* 0x264 */ s32 unk264;
    u8 pad268[0xB8];
} Minion; /* size 0x320 */

#endif

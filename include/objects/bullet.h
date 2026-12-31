#ifndef BULLET_WORK_H
#define BULLET_WORK_H

#include "mmi.h"
#include "settings/bullet.h"

/* The work of an object of the type "bullet". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ BulletConfig *config;
    u8 pad4[0x4];
    /* 0x008 */ u64 unk8;
    /* 0x010 */ s64 unk10;
    /* 0x018 */ s64 unk18;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    u8 pad2C[0x4];
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ VecUnion unk40;
    /* 0x050 */ VecUnion unk50;
    /* 0x060 */ VecUnion unk60;
    /* 0x070 */ f32 unk70;
    u8 pad74[0x50];
    /* 0x0C4 */ s32 unkC4;
    /* 0x0C8 */ f32 unkC8;
    u8 padCC[0xF4];
    /* 0x1C0 */ s32 unk1C0;
    /* 0x1C4 */ s32 unk1C4;
    /* 0x1C8 */ s32 unk1C8;
    u8 pad1CC[0x4];
} Bullet; /* size 0x1D0 */

#endif

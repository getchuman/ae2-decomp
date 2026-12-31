#ifndef ROCKET_WORK_H
#define ROCKET_WORK_H

#include "mmi.h"
#include "settings/rocket.h"

/* The work of an object of the type "rocket". `unk` fields are not understood yet. */
typedef struct {
    /* 0x000 */ RocketConfig *config;
    u8 pad4[0x4];
    /* 0x008 */ s64 unk8;
    /* 0x010 */ s64 unk10;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    u8 pad28[0x8];
    /* 0x030 */ VecUnion unk30;
    /* 0x040 */ VecUnion unk40;
    /* 0x050 */ VecUnion unk50;
    /* 0x060 */ f32 unk60;
    u8 pad64[0xC];
    /* 0x070 */ VecUnion unk70;
    u8 pad80[0x88];
    /* 0x108 */ f32 unk108;
    u8 pad10C[0xF4];
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 unk204;
    u8 pad208[0x8];
} Rocket; /* size 0x210 */

#endif

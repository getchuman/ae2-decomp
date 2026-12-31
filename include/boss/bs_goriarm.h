#ifndef BOSS_BS_GORIARM_H
#define BOSS_BS_GORIARM_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_goriarm_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0xB4];
    /* 0x0B4 */ f32 unkB4;
    u8 padB8[0x1A8];
    /* 0x260 */ s32 unk260;
    u8 pad264[0x60];
    /* 0x2C4 */ s32 unk2C4;
    u8 pad2C8[0x13C];
    /* 0x404 */ s32 unk404;
    u8 pad408[0x328];
    /* 0x730 */ u32 unk730;
    /* 0x734 */ s32 unk734;
    /* 0x738 */ s32 unk738;
    u8 pad73C[0x4];
    /* 0x740 */ f32 floatY;
    /* 0x744 */ s32 chaseTime;
    /* 0x748 */ f32 chaseFirst;
    /* 0x74C */ f32 chaseBrk;
    /* 0x750 */ f32 chaseSpd;
    /* 0x754 */ f32 upSpd;
    /* 0x758 */ f32 upAcc;
    /* 0x75C */ f32 fallSpd;
    /* 0x760 */ f32 floatSpd;
    /* 0x764 */ s32 searchTime;
    /* 0x768 */ f32 searchLen;
    /* 0x76C */ f32 catchSpd;
    /* 0x770 */ f32 catchAcc;
    /* 0x774 */ f32 catchSphere;
    u8 pad778[0x8];
    /* 0x780 */ s128 rgb;
    /* 0x790 */ s128 rgbGrad;
    /* 0x7A0 */ f32 freq;
    /* 0x7A4 */ s32 platTime;
    /* 0x7A8 */ f32 barrierAng;
    u8 pad7AC[0x4];
    /* 0x7B0 */ s128 unk7B0;
    /* 0x7C0 */ s128 unk7C0;
    /* 0x7D0 */ s128 unk7D0;
    /* 0x7E0 */ s128 unk7E0;
    /* 0x7F0 */ s128 unk7F0;
    /* 0x800 */ s128 unk800;
    /* 0x810 */ s128 unk810;
    /* 0x820 */ s128 unk820;
    /* 0x830 */ s128 unk830;
    /* 0x840 */ s128 unk840;
    /* 0x850 */ s128 unk850;
    /* 0x860 */ s128 unk860;
    /* 0x870 */ s128 unk870;
    /* 0x880 */ s128 unk880;
    /* 0x890 */ s128 unk890;
    /* 0x8A0 */ s128 unk8A0;
    /* 0x8B0 */ s128 unk8B0;
    /* 0x8C0 */ s128 unk8C0;
    /* 0x8D0 */ s128 unk8D0;
    /* 0x8E0 */ s128 unk8E0;
    u8 pad8F0[0x8C];
    /* 0x97C */ s32 unk97C;
    u8 pad980[0x3C];
    /* 0x9BC */ s32 unk9BC;
    u8 pad9C0[0x4];
    /* 0x9C4 */ s32 unk9C4;
    /* 0x9C8 */ s32 unk9C8;
    /* 0x9CC */ s32 unk9CC;
    /* 0x9D0 */ s32 unk9D0;
    u8 pad9D4[0x10];
    /* 0x9E4 */ s32 unk9E4;
    u8 pad9E8[0x1C];
    /* 0xA04 */ s32 unkA04;
    u8 padA08[0x18];
    /* 0xA20 */ void **unkA20;
    u8 padA24[0xC];
    /* 0xA30 */ VecUnion unkA30;
    /* 0xA40 */ VecUnion unkA40;
    /* 0xA50 */ s32 unkA50;
    u8 padA54[0xC];
    /* 0xA60 */ s32 unkA60;
    /* 0xA64 */ f32 unkA64;
    u8 padA68[0x738];
    /* 0x11A0 */ s32 unk11A0;
    /* 0x11A4 */ s32 unk11A4;
    u8 pad11A8[0x8];
    /* 0x11B0 */ s128 unk11B0;
    /* 0x11C0 */ VecUnion unk11C0;
    /* 0x11D0 */ s32 unk11D0;
    /* 0x11D4 */ s32 unk11D4;
    u8 pad11D8[0x528];
} BsGoriarm; /* size 0x1700 */

#endif

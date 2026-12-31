#ifndef BS_ZAKO_H
#define BS_ZAKO_H

#include "mmi.h"

#include "setting_entries.h"

/* A lesser enemy of the boss fights. The fields from model to effSnort2 have the names of their settings; the other names are guesses. */
typedef struct {
    /* 0x000 */ s32 unk0;
    u8 pad4[0x3C];
    /* 0x040 */ VecUnion unk40;
    u8 pad50[0x36C];
    /* 0x3BC */ f32 unk3BC;
    u8 pad3C0[0x370];
    /* 0x730 */ s32 unk730;
    /* 0x734 */ s32 unk734;
    /* 0x738 */ s32 unk738;
    u8 pad73C[0x4];
    /* 0x740 */ s128 model;
    /* 0x750 */ s128 animInit;
    /* 0x760 */ s128 animLanding;
    /* 0x770 */ s128 animAction;
    /* 0x780 */ s128 animWalk;
    /* 0x790 */ s128 animRun;
    /* 0x7A0 */ s128 animFind;
    /* 0x7B0 */ s128 animAtck0;
    /* 0x7C0 */ s128 animAtck1;
    /* 0x7D0 */ s128 animAtck9;
    /* 0x7E0 */ s128 seFind;
    /* 0x7F0 */ s128 seAttack;
    /* 0x800 */ f32 size;
    u8 pad804[0xC];
    /* 0x810 */ s128 center;
    /* 0x820 */ f32 wlkSpd;
    /* 0x824 */ f32 runSpd;
    /* 0x828 */ f32 wlkFwd;
    /* 0x82C */ f32 runFwd;
    /* 0x830 */ f32 chaseDist;
    /* 0x834 */ f32 attackDist;
    /* 0x838 */ f32 attackSphere;
    /* 0x83C */ s32 idleTime;
    /* 0x840 */ s32 attackTime;
    /* 0x844 */ s32 chipNum;
    /* 0x848 */ s32 fallOnce;
    u8 pad84C[0x4];
    /* 0x850 */ s128 effLanding;
    /* 0x860 */ s128 markSnort;
    /* 0x870 */ s128 effSnort0;
    /* 0x880 */ s128 effSnort1;
    /* 0x890 */ s128 effSnort2;
    /* 0x8A0 */ s128 unk8A0;
    /* 0x8B0 */ f32 unk8B0;
    u8 pad8B4[0xC];
    /* 0x8C0 */ VecUnion unk8C0;
    /* 0x8D0 */ s32 unk8D0;
    /* 0x8D4 */ s32 unk8D4;
    /* 0x8D8 */ s32 unk8D8;
    u8 pad8DC[0x34];
} BsZako; /* size 0x910 */

#endif

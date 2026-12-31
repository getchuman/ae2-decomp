#ifndef BOSS_BS_BAKUDANCER_H
#define BOSS_BS_BAKUDANCER_H

#include "mmi.h"

#include "common.h"

/* The fields with a name are settings that bs_bakudancer_create reads; their names are the original ones. The others are not known yet. */
typedef struct {
    u8 pad0[0x25C];
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ s32 unk260;
    u8 pad264[0x4CC];
    /* 0x730 */ s32 unk730;
    /* 0x734 */ s32 unk734;
    /* 0x738 */ s32 unk738;
    /* 0x73C */ f32 liftSpd;
    /* 0x740 */ f32 wlkSpd;
    /* 0x744 */ f32 runSpd;
    /* 0x748 */ f32 wlkFwd;
    /* 0x74C */ f32 runFwd;
    /* 0x750 */ f32 chaseDist;
    /* 0x754 */ f32 bombDist;
    /* 0x758 */ s32 idleTime;
    /* 0x75C */ s32 bombTime;
    /* 0x760 */ s32 bombTime2;
    /* 0x764 */ s32 freezeTime;
    /* 0x768 */ f32 damageSphere;
    u8 pad76C[0x4];
    /* 0x770 */ s128 unk770;
    /* 0x780 */ s128 unk780;
    /* 0x790 */ s128 unk790;
    u8 pad7A0[0x9C];
    /* 0x83C */ s32 unk83C;
    u8 pad840[0x28];
    /* 0x868 */ s32 unk868;
    u8 pad86C[0x14];
    /* 0x880 */ s32 *unk880;
    /* 0x884 */ s32 unk884;
    /* 0x888 */ s32 *unk888;
    /* 0x88C */ s32 unk88C;
    /* 0x890 */ s32 unk890;
    /* 0x894 */ s32 *unk894;
    /* 0x898 */ s32 unk898;
    u8 pad89C[0x4];
    /* 0x8A0 */ VecUnion unk8A0;
    u8 pad8B0[0x30];
} BsBakudancer; /* size 0x8E0 */

#endif

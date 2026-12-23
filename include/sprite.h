#ifndef SPRITE_H
#define SPRITE_H

#include "common.h"

/*
 * What func_0018A3F8 hands out, with its first values set there: one thing to draw. The name is a guess. More than 100
 * functions fill it in. Fields without a name are not understood yet; the names below say why they have one.
 */
typedef struct Sprite {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;     /* often what func_0034BE40 or func_0034BE98 returns, else -1 */
    /* 0x0E */ s16 unkE;     /* the argument of func_0018A3F8 */
    /* 0x10 */ s128 unk10;   /* four floats, as the four below */
    /* 0x20 */ s128 unk20;
    /* 0x30 */ s128 unk30;
    /* 0x40 */ s128 unk40;
    /* 0x50 */ s128 unk50;
    /* 0x60 */ s32 color[4]; /* bytes red, green, blue, alpha; starts as 0x80808080 */
    /* 0x70 */ s64 unk70;    /* starts as 0x44, which would be a usual value of the GS register ALPHA (a guess) */
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s16 unk80;
    /* 0x82 */ s16 unk82;
    /* 0x84 */ s16 unk84;
    /* 0x86 */ s16 unk86;
    /* 0x88 */ f32 unk88;
    /* 0x8C */ f32 unk8C;
} Sprite;

#endif

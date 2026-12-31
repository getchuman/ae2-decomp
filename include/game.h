#ifndef GAME_H
#define GAME_H

#include "common.h"
#include "mmi.h"

/* The stack of 128-bit values of the script interpreter (a guess from its use). A call saves the top, pushes the arguments and
   restores the top afterwards; argument i of the function that runs is stack[saved[depth - 1] + i]. */
typedef struct {
    s128 stack[128];  /* 0x000 */
    s32 top;          /* 0x800 */
    s32 saved[32];    /* 0x804  the top before each call */
    s32 depth;        /* 0x884 */
} ScriptStack;

/* The state of the game. The names are guesses from how the functions write and use the fields. A mode is a row of the table D_003DD030
 * (title, playmain, movie, ...); see mode_* in docs/names.md. */
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 sync;
    /* 0x0C */ s32 thread;
    u8 pad10[0x1];
    /* 0x11 */ s8 sound_on;
    /* 0x12 */ s8 unk12;
    u8 pad13[0x1];
    /* 0x14 */ u8 unk14;
    /* 0x15 */ s8 unk15;
    u8 pad16[0x1A];
    /* 0x30 */ s32 mode_change;        /* 1 and 2 while the mode is about to change */
    /* 0x34 */ s32 mode;
    /* 0x38 */ s32 next_mode;          /* -1 for no change */
    /* 0x3C */ s32 last_mode;
    /* 0x40 */ s32 last_mode2;         /* the one before last_mode */
    /* 0x44 */ u32 frame;              /* counts every picture */
    u8 pad48[0x8];
    /* 0x50 */ s128 random;            /* state of the VU0's random number generator, see vu0.h */
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 pause;              /* a bit for each reason to stand still; 0 while the game runs */
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    u8 pad74[0x4];
    /* 0x78 */ s32 stage;              /* the stage that the map belongs to */
    /* 0x7C */ s32 map;                /* row of D_003B02A0 */
    /* 0x80 */ s32 next_map;
    /* 0x84 */ s32 unk84;
    u8 pad88[0x8];
    /* 0x90 */ s128 unk90;
    /* 0xA0 */ ScriptStack *script;
    /* 0xA4 */ ScriptStack *script2;       /* arguments read by func_001B66A8 and func_001B6818 */
    /* 0xA8 */ void *regions[4];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 stage_values;       /* named values of the stage, read with values_number */
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ f32 width_ratio;        /* 0.75 on a wide screen, else 1 */
    u8 padC8[0x3];
    /* 0xCB */ s8 retry;               /* the player starts again, the stage stays loaded */
    /* 0xCC */ s8 unkCC;
    /* 0xCD */ s8 unkCD;
    u8 padCE[0x2];
    /* 0xD0 */ s32 unkD0;
    /* 0xD4 */ s8 unkD4;
    u8 padD5[0x1];
    /* 0xD6 */ s8 unkD6;
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ s32 unkDC;
} GameState; /* size 0xE0 */

extern GameState D_003B20A0;

#endif

#ifndef D_0053C078_H
#define D_0053C078_H

#include "common.h"

/* What the functions that use D_0053C078 show of it. The names and types are guesses. */
typedef struct {
    s32 shown;    /* of the counter in func_00198828 */
    s32 unk4;
    s32 state;
    s32 wait;     /* until the state changes */
    s32 stay;     /* the wait for the counter that stands still */
    s32 change;   /* what is still to be added to the number */
    f32 size[4];  /* of the picture and of the three digits */
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    s32 unk3C;
    u8 pad40[0x4];
    f32 unk44;
    s32 unk48;
    s32 icon;
    s32 count;
    u8 pad54[0x4];
    f32 slide;
    s32 unk5C;
    s32 time;
    f32 unk64;
    s32 unk68;
    s32 unk6C;
    f32 unk70;
    f32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
} T0053C078;

extern T0053C078 D_0053C078;

#endif

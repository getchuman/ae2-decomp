#ifndef D_003E0660_H
#define D_003E0660_H

#include "common.h"

/* What the functions that use D_003E0660 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
    s32 unk1C;
    u8 pad20[0xC];
    s32 unk2C;
    u8 pad30[0x4];
    s8 unk34;
    s8 unk35;
    s8 unk36;
    s8 unk37;
    u8 pad38[0x6];
    s8 unk3E;
    u8 pad3F[0x1];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 unk43;
    u8 unk44;
    u8 pad45[0x3];
    s32 unk48;
    s32 unk4C;
    u8 unk50;
    u8 pad51[0x3];
    u8 unk54;
    u8 pad55[0x1E];
    s8 unk73;
    u8 pad74[0x214];
    s32 unk288;
    s32 unk28C;
    s32 times[3];
    s32 unk29C;
    u8 unk2A0[2];
    s32 unk2A4[20];        /* 0x2A4  this and the arrays below: one entry for each thing of a kind, not 0 once it is there (func_002FEFC8) */
    s8 unk2F4[3];
    s8 unk2F7[8];
    s8 unk2FF[50];
    s8 unk331[4];
    s8 unk335[17];
    s8 unk346[50];
    s8 unk378[50];
    s8 unk3AA[27];
    s8 unk3C5[26];
    s8 unk3DF[5];
    s8 unk3E4[10];
    s8 unk3EE, unk3EF, unk3F0, unk3F1;
    u8 pad3F2[0x3AB];
    s8 unk79D;
    u8 pad79E[0x146];
    s8 unk8E4;
    s8 unk8E5;
    s8 unk8E6;
    u8 pad8E7[0x1];
} T003E0660;

extern T003E0660 D_003E0660;

#endif

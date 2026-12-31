#ifndef D_003E0660_H
#define D_003E0660_H

#include "common.h"
#include "version.h"

/*
 * One byte for each thing that can be found, by kind; not 0 once it is there (func_002FEFC8). A structure of its own, since
 * func_00306490 forms the addresses in it from three parts: that of the player, that of the found things and that of the
 * array. The name is a guess.
 */
typedef struct {
    s8 unk00[3];
    s8 unk03[8];
    s8 unk0B[50];
    s8 unk3D[4];
    s8 unk41[17];
    s8 unk52[50];
    s8 unk84[50];
    s8 unkB6[27];
#ifdef VERSION_SCPS_15025
    s8 unkD1[23];
#else
    s8 unkD1[26];
#endif
    s8 unkEB[5];
    s8 unkF0[10];
    s8 unkFA[1], unkFB[1], unkFC[1], unkFD[1];
} Finds;

/* What the functions that use D_003E0660 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x4];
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
    s8 unk40;
    s8 unk41;
    s8 unk42;
    s8 unk43;
    s8 unk44;
    u8 pad45[0x3];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0x1B];
    s8 unk73;
    u8 pad74[0x214];
    s32 unk288;
    s32 unk28C;
    s32 times[3];
    s32 unk29C;
    u8 unk2A0[2];
    s32 unk2A4[20];
    Finds finds;
    u8 pad3F2[BY_VERSION(0x3AB, 0x3AA)];
    s8 unk79D;
    u8 pad79E[0x146];
    s8 unk8E4;
    s8 unk8E5;
    s8 unk8E6;
    u8 pad8E7[0x1];
} T003E0660;

extern T003E0660 D_003E0660;

#endif

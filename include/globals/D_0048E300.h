#ifndef D_0048E300_H
#define D_0048E300_H

#include "common.h"
#include "handle.h"

/* What the functions that use D_0048E300 show of it. The names and types are guesses. */
typedef struct {
    u8 pad0[0x36280];
    s32 unk36280;
    u8 pad36284[0x1C];
    s128 unk362A0;
    u8 pad362B0[0x64];
    s32 unk36314;
    u8 pad36318[0x1CC8];
    s128 unk37FE0;
    u8 pad37FF0[0x524];
    s32 unk38514;
    u8 pad38518[0x21E8];
    s32 unk3A700;
    u8 pad3A704[0x2A6C];
    s32 unk3D170;
    s32 unk3D174;
    u8 pad3D178[0x8];
    Handle unk3D180;
    s32 unk3D190;
    u8 pad3D194[0x4];
    s32 unk3D198;
    u8 pad3D19C[0x4];
} T0048E300;

extern T0048E300 D_0048E300;

#endif

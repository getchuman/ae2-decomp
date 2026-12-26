#ifndef PAD_RECORDING_H
#define PAD_RECORDING_H

#include "common.h"

/* Inferred layout for recording and playing back the two analog stick directions. */
typedef struct {
    u8 pad[0x3760];
    s64 frame;
    s64 recording;
    s64 playback;
    s64 index;
    u16 time[0x1000];
    u8 direction[0x1000][2];
} Recording;

typedef struct {
    u8 pad[0x34];
    s32 padIndex;
    u8 dir[2];
    u8 pad2[6];
    f32 times[2];
    s64 changed;
    u8 pad3[0x60 - 0x50];
    Recording rec;
    u16 disabled;
    u8 pad4[0x7860 - 0x77E2];
    s32 mode;
    s32 lastChange;
} Pad;

void func_0022F5A8(Pad *);
void func_0022F640(Pad *, s64);

#endif

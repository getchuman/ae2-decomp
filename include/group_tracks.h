#ifndef AE2_GROUP_TRACKS_H
#define AE2_GROUP_TRACKS_H

#include "common.h"

typedef struct {
    f32 value;
    u8 pad[12];
} Key;

typedef struct {
    s128 name;
    u8 pad[0x6C];
    s32 keyCount;
    Key *keys;
    f32 value, frame, speed;
} GroupTrack;

typedef struct {
    s32 active, count, unk;
    GroupTrack *tracks;
} Group;

typedef struct {
    s128 name;
    Group group;
} Slot;

extern Slot D_005E7D90[];

#endif

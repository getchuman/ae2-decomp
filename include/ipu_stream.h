#ifndef AE2_IPU_STREAM_H
#define AE2_IPU_STREAM_H

#include "common.h"

typedef struct {
    u8 pad[0x48];
    s32 state;
    s32 id;
    u8 *buffer;
    s32 capacity;
    s32 pos;
    s32 available;
    u8 pad60[8];
    s32 length;
    s32 frame;
    s32 phase;
    s32 ready;
    s32 busy;
} Stream;

#endif

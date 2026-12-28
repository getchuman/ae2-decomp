#ifndef PACKET_QUEUE_H
#define PACKET_QUEUE_H
#include "common.h"

typedef union {
    s128 q;
    s32 w[4];
    u64 d[2];
} Quad;

typedef struct {
    Quad q[16];
} Packet;

typedef struct {
    void *buckets[2];
    Packet *packets[2];
    s32 active;
    s32 count;
    s32 unk18;
    s32 ids[32];
} Queue;

extern Queue D_00601330[];
extern s32 D_00536754;

#endif

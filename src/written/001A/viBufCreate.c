#include "common.h"

typedef struct {
    u8 *data;
    s128 *tags;
    s32 count;
    s32 start, size, bytes, capacity;
    u8 pad[0x24];
    s32 semaphore, active;
    s64 timestamp;
    void *stamps;
    s32 numStamps;
} Video;

typedef struct { s32 count, maximum, initial, waiting, attr, option; } Sema;

s32 CreateSema(Sema *);
s32 viBufReset(Video *);

s32 viBufCreate(Video *v, u8 *data, s128 *tags, s32 count, void *stamps, s32 size) {
    Sema sema;

    v->data = data;
    v->tags = (s128 *)(((u32)tags << 4 >> 4) | 0x20000000);
    v->count = count;
    v->capacity = count * 2048;
    v->stamps = stamps;
    v->numStamps = size;
    sema.initial = 1;
    sema.maximum = 1;
    v->semaphore = CreateSema(&sema);
    viBufReset(v);
    v->timestamp = 0;
    return 1;
}

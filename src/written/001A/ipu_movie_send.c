#include "ipu_stream.h"

s32 DIntr(void);
s32 EIntr(void);

s32 ipu_movie_send(Stream *s) {
    s32 start, count;
    u8 *address;

    switch (s->state) {
    case 0:
        return 0;
    case 3:
        return 0;
    case 1:
    case 2:
    default:
        break;
    }
    if (*(volatile u32 *)0x1000B400 & 0x100) {
        return 0;
    }
    if (s->busy > 0) {
        s->available -= s->busy;
        s->busy = 0;
    }
    if (s->available == 0) {
        return 1;
    }
    start = (s->pos - s->available + s->capacity) % s->capacity;
    address = s->buffer + start;
    count = s->available;
    if (s->capacity - start < count) {
        count = s->capacity - start;
    }
    count = count / 16 * 16;
    if (count == 0) {
        return 1;
    }
    if (count > 0x4000) {
        count = 0x4000;
    }
    DIntr();
    *(volatile u32 *)0x1000B410 = (u32)address;
    *(volatile u32 *)0x1000B420 = count / 16;
    *(volatile u32 *)0x1000B400 = 0x100;
    EIntr();
    s->busy = count;
    s->ready = 1;
    return 1;
}

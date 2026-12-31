#include "common.h"

/* The initial block is followed by up to two free spans of a circular buffer. */
typedef struct {
    u8 pad0[0x48];
    s32 ready;
    u8 pad4C[4];
    u8 *data;
    s32 capacity;
    s32 pos;
    s32 used;
    s32 offset;
    u8 pad64[0x18];
    u8 header[0x10];
} Buffer;

void ipu_movie_begin_put(Buffer *buf, u8 **first, s32 *size1, u8 **second, s32 *size2) {
    s32 available;

    if (!buf->ready) {
        *first = buf->header + buf->offset;
        *size1 = 0x10 - buf->offset;
        *second = buf->data;
        *size2 = buf->capacity;
        return;
    }

    available = buf->capacity - buf->used;
    if (available <= buf->capacity - buf->pos) {
        *first = buf->data + buf->pos;
        *size1 = available;
        *second = NULL;
        *size2 = 0;
    } else {
        *first = buf->data + buf->pos;
        *size1 = buf->capacity - buf->pos;
        *second = buf->data;
        *size2 = available - (buf->capacity - buf->pos);
    }
}

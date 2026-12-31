#include "common.h"

typedef struct {
    u8 *base;
    s32 pad, sectors, start, used, consumed, size;
    u8 reserved[36];
    s32 lock;
} Ring;

extern s32 func_0039CB60(s32);
extern s32 func_0039CB40(s32);

void func_001A9788(Ring *r, u8 **first, s32 *len1, u8 **second, s32 *len2) {
    s32 pos, bytes, left;
    u8 *base;
    s32 start, used, consumed, size, sectors;
    s32 room;

    func_0039CB60(r->lock);
    start = r->start;
    used = r->used;
    consumed = r->consumed;
    size = r->size;
    sectors = r->sectors;
    pos = ((start + used) * 2048 + consumed) % size;
    room = (sectors - used) * 2048 - 4096;
    bytes = room - consumed;
    left = r->size - pos;
    if (left >= bytes) {
        *len1 = bytes;
        *first = r->base + pos;
        *len2 = 0;
        *second = 0;
    } else {
        *len1 = left;
        base = r->base;
        *first = base + pos;
        *second = base;
        *len2 = bytes - (r->size - pos);
    }
    func_0039CB40(r->lock);
}

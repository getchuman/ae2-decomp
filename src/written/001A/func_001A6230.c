#include "common.h"

typedef struct {
    s32 pad[17];
    s32 data;
    s32 size;
    s32 pos;
} Ring;

void func_001A6230(s32 *first, s32 *len1, s32 *second, s32 *len2, Ring *ring, s32 end) {
    s32 size = ring->size;
    s32 pos = ring->pos;
    s32 bytes = (end + size - pos - 1024) % size;
    s32 left = size - pos;
    if ((u32)(end - pos) < 1024) {
        *first = ring->data;
        *len1 = 0;
        *second = ring->data;
        *len2 = 0;
        return;
    }
    bytes = bytes / 1024 * 1024;
    if (bytes <= left) {
        *first = ring->data + pos;
        *len1 = bytes;
        *second = 0;
        *len2 = 0;
    } else {
        *first = ring->data + pos;
        *len1 = ring->size - ring->pos;
        *second = ring->data;
        *len2 = bytes - (ring->size - ring->pos);
    }
}

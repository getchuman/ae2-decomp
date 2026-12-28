#include "gs_packet.h"

typedef struct {
    s32 pad;
    GsEntry *cursor, *start, *tag, *count, *first;
} Packet;

extern Packet D_00552868;

GsEntry *func_001C85F8(s32 addr) {
    Packet *packet = &D_00552868;
    GsEntry *p = packet->cursor;
    GsEntry *tag = p - 1;

    packet->count = NULL;
    p++;

    packet->cursor = p;
    packet->start = p;
    p[-1].q = 0x60000000;
    tag->b[3] = 0x50;
    tag->w[1] = addr;
    tag->b[15] = 0x11;
    tag->h[0] = 0;
    tag->b[11] = 0;
    if (!packet->first) {
        packet->first = tag;
    }
    return tag;
}

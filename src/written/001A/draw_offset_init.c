#include "gs_packet.h"

typedef struct {
    u16 count;
    u8 pad2, type, pad4[7], cmd;
    u16 length;
    u8 padE, flags;
} PacketTag;

typedef union { GsEntry raw; PacketTag tag; } Qword;

void draw_offset_init(Qword *p, s32 x, s32 y, s32 w, s32 h, s32 unused) {
    /* Match the order of the DMA header writes. */
    volatile PacketTag *tag = &p->tag;
    p[1].raw.l[1] = 0xE;
    p[2].raw.l[1] = 0x18;
    p->raw.q = 0;
    p[2].raw.l[0] = (((s64)x - (w >> 1)) << 4) | (((s64)y - (h >> 1)) << 36);
    tag->type = 0x60;
    p->raw.b[0xF] = 0x50;
    p[1].raw.l[0] = 0x1000000000008001LL;
    p->raw.h[0] = 2;
    tag->length = 2;
}

#include "shape_packet.h"

/* Draws a model at a time between two frames; the flags of a strip say which of its data move. */
void func_0035A068(Shape *shape, s128 *matrix, f32 time) {
    u32 frame = (s32) time;
    u32 i;
    u32 next, last;
    Part *parts;

    func_001C8DF8(0x110004);
    func_00359E90(matrix);
    parts = shape->parts;
    time -= frame;
    last = shape->frames - 1;
    next = frame + (last != frame);
    for (i = 0; i < shape->count; i++) {
        Part *part = &parts[i];
        Strip *strips = part->strips;
        s32 marked = 0;
        GsEntry tag;
        GsEntry *p;
        s32 j;

        if (!is_outside(&part->min)) {
            if (part->id >= 0) {
                func_0034D3E0(part->id);
            }
            tag.w[0] = 0;
            tag.w[1] = 0x30064000;
            tag.l[1] = 0x512;
            if (part->texture != -1) {
                tag.w[1] = 0x300E4000;
            }
            if (part->material != -1 && shape->materials) {
                s32 flags = shape->materials[part->material].flags;

                if (flags & 1) {
                    tag.w[1] |= 0x200000;
                }
                if (flags & 0x400) {
                    tag.w[1] |= 0x400000;
                }
                if (flags & 0x800) {
                    marked = 1;
                }
            }
            p = func_001C8570() - 1;
            for (j = 0; j < part->count; j++) {
                Strip *strip = &strips[j];
                u32 count = strip->count;

                p->b[3] = 0x10;
                p->h[0] = 3;
                p->b[11] = 0;
                p->b[15] = 0x6C;
                p->b[14] = 2;
                p->h[6] = -0x8000;
                p[1].q = tag.q;
                p[1].w[0] = count | 0x8000;
                p[2].f[0] = 1.0f - time;
                p[2].f[1] = time;
                p[2].w[2] = marked;
                p[2].w[3] = 0;
                p[3].q = 0;
                p[3].b[15] = 0x14;
                p[3].h[6] = (u32) D_1B0 >> 3;
                p += 4;
                if (strip->unk18) {
                    p->b[3] = 0x10;
                    p->h[0] = 1;
                    p->b[11] = 5;
                    p->b[15] = 0x20;
                    p->h[4] = 1;
                    p[1].l[0] = 0x50505050;
                    p[1].l[1] = 0;
                    p += 2;
                    PACKET_REF(p, 0, (count + 3) >> 2, strip->unk18, -0x8000, count, 0x65);
                    PACKET_CALL(p, 1, D_3A8);
                    p += 2;
                    p->b[3] = 0x10;
                    p->h[0] = 1;
                    p->b[11] = 5;
                    p->h[4] = 0;
                    p->b[15] = 0x20;
                    p->h[6] = 0;
                    p[1].l[0] = 0;
                    p[1].l[1] = 0;
                    p += 2;
                }
                if (strip->flags & 0x80) {
                    u32 size = (count + 3) >> 2;
                    u32 bytes = size * 16;

                    PACKET_REF(p, 0, size, strip->unk1C + bytes * frame, -0x4000, count, 0x6E);
                    PACKET_REF(p, 1, size, strip->unk1C + bytes * next, count | 0xC000, count, 0x6E);
                    PACKET_CALL(p, 2, D_4C0);
                    p += 3;
                } else {
                    PACKET_REF(p, 0, (count + 3) >> 2, strip->unk1C, -0x4000, count, 0x6E);
                    PACKET_CALL(p, 1, D_468);
                    p += 2;
                }
                if (strip->flags & 0x10) {
                    u32 size = (count + 1) >> 1;
                    u32 bytes = size * 16;

                    PACKET_REF(p, 0, size, strip->unk10 + bytes * frame, -0x8000, count, 0x6D);
                    p++;
                    PACKET_REF(p, 0, size, strip->unk10 + bytes * next, count | 0x8000, count, 0x6D);
                    PACKET_CALL(p, 1, D_2B8);
                    p += 2;
                } else {
                    PACKET_REF(p, 0, (count + 1) >> 1, strip->unk10, -0x8000, count, 0x6D);
                    PACKET_CALL(p, 1, D_200);
                    p += 2;
                }
            }
            func_001C8658(p, 3);
        }
    }
}

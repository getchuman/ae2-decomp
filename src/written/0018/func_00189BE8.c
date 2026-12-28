#include "gs_packet.h"

typedef struct {
    s32 texture;
    u32 flags, test, pad;
    u64 blend;
    u32 color[4];
    u16 uv[4][2];
    s16 xy[4][2];
} Quad;

typedef struct {
    u16 kind, depth;
    s32 texture;
    u64 addr;
} Draw;

extern Draw *D_005344E0;
extern s32 D_00536338;
u32 func_0034A5C8(void);
GsEntry *func_0034A510(void);
void func_0034A520(GsEntry *);

#define EMIT_VERTEX(i, slot) { \
    p[(slot)/2].l[(slot)%2] = q->color[i]; \
    p[((slot)+1)/2].l[((slot)+1)%2] = ((u64)q->uv[i][1] << 16) | q->uv[i][0]; \
    top = q->xy[i][1]; \
    left = q->xy[i][0]; \
    yy = (u32)(top + 0x7200) << 16; \
    xx = (u32)(left + 0x7000); \
    p[((slot)+2)/2].l[((slot)+2)%2] = ((u64)(u16)depth << 32) | yy | xx; \
}

void func_00189BE8(Quad *q, u16 z) {
    /* Matching devices. The vertex and draw cursors reuse v1. The empty
     * asms retain the second depth mask and schedule the address conversion. */
    GsEntry *p;
    register Draw *draw __asm__("$3");
    s32 offset;
    s32 index;
    u64 addr;
    u32 xx;
    register u32 yy __asm__("$2");
    register s32 left __asm__("$5");
    register s32 top __asm__("$3");
    u32 depth = z;
    u32 space = func_0034A5C8();

    __asm__ volatile("" : "+r"(depth));
    if (space < 0x200) {
        return;
    }
    p = func_0034A510();
    p->h[0] = 11;
    p->b[3] = 0x60;
    p->b[11] = 0x13;
    p->b[15] = 0x50;
    p->h[6] = 11;
    p[1].l[0] = 0x1000000000000002ULL;
    p[1].l[1] = 14;
    p[2].l[0] = q->blend;
    p[2].l[1] = 0x42;
    p[3].l[0] = q->test;
    p[3].l[1] = 0x47;
    p[4].l[0] = 0xD400000000008001ULL;
    p[4].l[1] = 0x5315315315310ULL;
    p[5].l[0] = q->flags | 0x104;
    EMIT_VERTEX(0, 11);
    EMIT_VERTEX(1, 14);
    EMIT_VERTEX(2, 17);
    EMIT_VERTEX(3, 20);
    p[11].l[1] = 0;
    func_0034A520(p + 12);

    /* Extract the low 28 address bits and reproduce the split zero extension. */
    index = D_00536338;
    addr = (u64)(((u32)p << 4) >> 4) << 32;
    offset = index * 16;
    draw = D_005344E0;
    __asm__("" : "+r"(offset));
    draw = (Draw *)((s32)draw + offset);
    __asm__("" : "+r"(addr));
    draw->kind = 16;
    draw->depth = depth;
    draw->texture = q->texture;
    draw->addr = addr >> 32;
    D_00536338 = index + 1;
}

#undef EMIT_VERTEX

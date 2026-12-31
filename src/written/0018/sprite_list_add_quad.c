#include "gs_packet.h"
#include "version.h"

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
u32 frame_memory_left(void);
GsEntry *frame_memory_begin(void);
void frame_memory_end(GsEntry *);

/* The colour, the texture place and the place on the screen of one corner. */
#define VERTEX(i, a, b, c) \
    a = q->color[i]; \
    b = ((u64) q->uv[i][1] << 16) | q->uv[i][0]; \
    y = q->xy[i][1] + ((2048 - SCREEN_HEIGHT / 2) * 16); \
    x = q->xy[i][0] + 0x7000; \
    c = ((u64) (u16) depth << 32) | (y << 16) | x;

void sprite_list_add_quad(Quad *q, u16 z) {
    GsEntry *p;
    Draw *draw;
    s32 offset;
    u64 addr;
    u32 x, y, space;
    u32 depth = z;

    space = frame_memory_left();
    /* Matching device: the depth is masked again at each use. */
    __asm__ volatile("" : "+r"(depth));
    if (space < 0x200) {
        return;
    }
    p = frame_memory_begin();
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
    VERTEX(0, p[5].l[1], p[6].l[0], p[6].l[1])
    VERTEX(1, p[7].l[0], p[7].l[1], p[8].l[0])
    VERTEX(2, p[8].l[1], p[9].l[0], p[9].l[1])
    VERTEX(3, p[10].l[0], p[10].l[1], p[11].l[0])
    p[11].l[1] = 0;
    frame_memory_end(p + 12);

    addr = (u64) (((u32) p << 4) >> 4) << 32;
    offset = D_00536338 * 16;
    draw = D_005344E0;
    /* Matching devices: these two only move the order of the last instructions. */
    __asm__("" : "+r"(offset));
    draw = (Draw *) ((s32) draw + offset);
    __asm__("" : "+r"(addr));
    draw->kind = 16;
    draw->depth = depth;
    draw->texture = q->texture;
    draw->addr = addr >> 32;
    D_00536338++;
}

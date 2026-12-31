#include "gs_packet.h"
#include "version.h"

typedef struct {
    u8 pad[8];
    u16 depth;
    u8 rest[0x56];
    u32 color;
    u8 pad64[12];
    u64 blend;
} Effect;

typedef struct {
    u16 kind, depth;
    s32 texture;
    u64 addr;
} Draw;

extern Draw *D_005344E0;
extern s32 D_00536338;
GsEntry *frame_memory_begin(void);
void frame_memory_end(GsEntry *);

void func_0018A4E0(Effect *effect) {
    Draw *draw;
    GsEntry *packet, *p;
    u32 y;
    u32 addr;
    s32 i;
    u16 depth = effect->depth;

    packet = frame_memory_begin();
    packet->h[0] = SCREEN_HEIGHT / 4 + 6;
    packet->b[3] = 0x60;
    packet->b[11] = 0x13;
    packet->b[15] = 0x50;
    packet->h[6] = SCREEN_HEIGHT / 4 + 6;
    packet[1].l[0] = 0x1000000000000004ULL;
    packet[1].l[1] = 14;
    packet[2].l[0] = effect->blend;
    packet[2].l[1] = 0x42;
    packet[3].l[0] = 0x31001;
    packet[3].l[1] = 0x47;
    packet[4].l[0] = effect->color;
    packet[4].l[1] = 1;
    packet[5].l[0] = 0x42;
    packet[5].l[1] = 0;
    packet[6].l[0] = 0x2400000000008000ULL | SCREEN_HEIGHT / 4;
    packet[6].l[1] = 0x5D;
    p = packet + 7;
    y = SCREEN_TOP << 16;
    for (i = 0; i < SCREEN_HEIGHT / 4; i++) {
        p->l[0] = (s32)(y | 0x7000);
        p->l[1] = (s32)(y | 0x9000);
        y += 0x400000;
        p++;
    }
    frame_memory_end(p);
    addr = ((u32)packet << 4) >> 4;
    draw = &D_005344E0[D_00536338];
    draw->depth = depth;
    draw->kind = 16;
    draw->texture = -1;
    draw->addr = addr;
    D_00536338++;
}

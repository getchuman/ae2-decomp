#include "vu0.h"
#include "gs_packet.h"
#include "game.h"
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

f32 float_cos(f32);
u32 func_0019FA48(void);

void func_0018A790(Effect *effect) {
    Draw *draw;
    GsEntry *packet, *p;
    s32 y, dx;
    s32 count, i;
    f32 scale;
    u32 addr;
    u16 depth = effect->depth;

    scale = float_cos((D_003B20A0.frame % 300) * 0x1.921fb4p+2f * 0x1.b4e81ap-9f - 0x1.921fb4p+0f);
    scale *= float_cos((D_003B20A0.frame % 100) * 0x1.921fb4p+2f * 0x1.47ae14p-7f - 0x1.921fb4p+0f);
    scale *= float_cos((D_003B20A0.frame % 40) * 0x1.921fb4p+2f * 0x1.999998p-6f - 0x1.921fb4p+0f);
    scale *= float_cos((D_003B20A0.frame % 500) * 0x1.921fb4p+2f * 0x1.0624dcp-9f - 0x1.921fb4p+0f);
    scale *= scale * 64.0f;
    count = (s32)(random_unit() * 32.0f) + 32;
    packet = frame_memory_begin();
    packet->h[0] = count * 3 + 6;
    packet->b[3] = 0x60;
    packet->b[11] = 0x13;
    packet->b[15] = 0x50;
    packet->h[6] = count * 3 + 6;
    packet[1].l[0] = 0x1000000000000004ULL;
    packet[1].l[1] = 14;
    packet[2].l[0] = 0x44;
    packet[2].l[1] = 0x42;
    packet[3].l[0] = 0x31001;
    packet[3].l[1] = 0x47;
    packet[4].l[0] = (func_0019FA48() << 5) | 0x264020000ULL;
    packet[4].l[1] = 6;
    packet[5].l[0] = 0x112;
    packet[5].l[1] = 0;
    packet[6].l[0] = 0x6400000000008000ULL | count;
    packet[6].l[1] = 0x531D31;
    p = packet + 7;
    for (i = 0; i < count; i++) {
        y = (s32)(random_unit() * (f32) SCREEN_HEIGHT);
        dx = (s32)(random_unit() * scale);
        p[0].l[0] = 0x80808080ULL;
        p[0].l[1] = ((y + 1) << 20) | (dx << 4);
        p[1].l[0] = (s32)(0x7000 | ((y + (2048U - SCREEN_HEIGHT / 2)) << 20));
        p[1].l[1] = 0x80808080ULL;
        p[2].l[0] = ((y + 1) << 20) | ((512 - dx) << 4);
        p[2].l[1] = (s32)(0x9000 | ((y + (2048U - SCREEN_HEIGHT / 2)) << 20));
        p += 3;
    }
    frame_memory_end(p);
    depth--;
    addr = ((u32)packet << 4) >> 4;
    draw = &D_005344E0[D_00536338];
    draw->kind = 16;
    draw->depth = depth;
    draw->texture = -2;
    draw->addr = addr;
    D_00536338++;
}

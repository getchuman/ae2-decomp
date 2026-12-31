#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "gs_packet.h"
#include "game.h"

typedef struct {
    s16 kind, count;
    s32 unk4;
    u64 packet;
} DrawEntry;
s32 frame_memory_begin(void);
void frame_memory_end(s32);
extern u32 D_004F7DF0[];
extern DrawEntry *D_005344E0;
extern s32 D_00536338;

void func_0018A628(s32 self) {
    u32 offset = D_003B20A0.frame / 2 * 2 % (SCREEN_HEIGHT + 64);
    GsEntry *start;
    GsEntry *p;
    s32 i;
    u32 addr;
    DrawEntry *entry;
    u16 count;
    s16 y;

#ifdef VERSION_SCES_50885
    /* matching device: both sides are the same and leave no code, but y gets a
       block of its own, so the subtraction below stays an instruction. That the
       original had a branch here is an inference. */
    if (self) {
        y = offset;
    } else {
        y = offset;
    }
#else
    y = offset;
#endif
    count = M2C_FIELD(self, u16 *, 8);
    start = (GsEntry *)frame_memory_begin();
    y -= 0x40;
    start[0].h[0] = 0x25;
    start[0].b[3] = 0x60;
    start[0].b[11] = 0x13;
    start[0].b[15] = 0x50;
    start[0].h[6] = 0x25;
    start[1].l[0] = 0x1000000000000003LL;
    start[1].l[1] = 0xE;
    start[2].l[0] = 0x48;
    start[3].l[0] = 0x31001;
    start[2].l[1] = 0x42;
    start[3].l[1] = 0x47;
    start[4].l[0] = 0x42;
    start[4].l[1] = 0;
    start[5].l[0] = 0x4400000000008010LL;
    start[5].l[1] = 0x51D1;
    p = &start[6];
    for (i = 0; i < 16; i++) {
        p[0].l[0] = D_004F7DF0[i];
        p[0].l[1] = (s32)(0x7000 | ((y + i * 4 + (2048 - SCREEN_HEIGHT / 2)) << 20));
        p[1].l[0] = D_004F7DF0[i];
        p[1].l[1] = (s32)(0x9000 | ((y + i * 4 + (2048 - SCREEN_HEIGHT / 2)) << 20));
        p += 2;
    }
    frame_memory_end((s32)p);
    addr = (u32)start << 4 >> 4;
    entry = &D_005344E0[D_00536338];
    entry->kind = 0x10;
    entry->count = count;
    entry->unk4 = -1;
    entry->packet = addr;
    D_00536338++;
}

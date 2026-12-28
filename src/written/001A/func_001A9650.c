#include "common.h"

typedef struct {
    s64 pts, dts;
    s32 pos, len;
} Stamp;

typedef struct {
    u8 *data;
    s128 *tags;
    s32 count;
    s32 start, size, bytes;
    u8 pad[0x2C];
    s32 active;
    u8 reserved[8];
    Stamp *stamps;
    s32 numStamps, first, used;
} Video;

extern void func_001A95B0(s128 *, u32, s32, s32);
extern void func_001A9548(s32);

#define PHYS(x) ((u32)(x) << 4 >> 4)
#define REG(addr) (*(volatile u32 *)(addr))

s32 func_001A9650(Video *v) {
    s32 i;
    v->active = 1;
    v->start = 0;
    v->size = 0;
    v->bytes = 0;
    v->first = 0;
    v->used = 0;
    for (i = 0; i < v->numStamps; i++) {
        v->stamps[i].pos = 0;
        v->stamps[i].len = 0;
        v->stamps[i].pts = -1;
        v->stamps[i].dts = -1;
    }
    for (i = 0; i < v->count; i++) {
        func_001A95B0(&v->tags[i], PHYS(i * 2048 + (u32)v->data), 3, 128);
    }
    func_001A95B0(&v->tags[i], PHYS(v->tags), 2, 0);
    REG(0x1000B420) = 0;
    REG(0x1000B410) = PHYS(v->data);
    REG(0x1000B430) = PHYS(v->tags);
    func_001A9548(5);
    return 1;
}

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
    u8 pad[0x20];
    s32 bp, ctrl, sema;
    s32 active;
    u8 reserved[8];
    Stamp *stamps;
    s32 numStamps, used, next;
} Video;

void func_0039CB60(s32); /* Return ignored, as in func_001A9788. */
void func_0039CB40(s32);

#define min(a, b) ((a) < (b) ? (a) : (b))

s32 func_001AA290(Video *v, Stamp *out) {
    s32 found = 0;
    u32 address = *(volatile u32 *) 0x1000B410;
    u32 state = *(volatile u32 *) 0x10002020;
    s32 extra = v->bp & 127;
    s32 size = v->count * 2048;
    s32 pos, i, used, next;

    address -= (((state >> 16) & 3) + ((state >> 8) & 15)) * 16;
    func_0039CB60(v->sema);
    out->pts = -1;
    out->dts = -1;
    pos = (address + (extra >> 3) + size - (u32) v->data) % size;
    used = v->used;
    next = v->next;
    for (i = 0; i < used && !found; i++) {
        s32 index = (next - used + v->numStamps + i) % v->numStamps;

        if ((pos + size - v->stamps[index].pos) % size < v->stamps[index].len) {
            found = 1;
            out->pts = v->stamps[index].pts;
            out->dts = v->stamps[index].dts;
            v->used -= min(v->used, 1);
            v->stamps[index].pts = -1;
            v->stamps[index].dts = -1;
        }
    }
    func_0039CB40(v->sema);
    return 1;
}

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

s32 func_001AA290(Video *v, Stamp *out) {
    s32 found = 0;
    u32 address = *(volatile u32 *)0x1000B410;
    u32 state = *(volatile u32 *)0x10002020;
    /* Matching devices: keep the saved bit offset separate from the DMA
     * count and calculate the buffer size before waiting on the semaphore. */
    register s32 extra __asm__("$17") = v->bp;
    s32 size;
    register s32 i __asm__("$8");
    s32 pos, used;
    s32 next;
    register s32 sema __asm__("$4");
    register s32 count __asm__("$5");

    address -= (((state >> 16) & 3) + ((state >> 8) & 15)) * 16;
    count = v->count;
    sema = v->sema;
    extra &= 127;
    __asm__("" : "+r"(extra), "+r"(count));
    extra >>= 3;
    size = count * 2048;
    __asm__("" : "+r"(size) : "r"(sema));
    address += extra;
    func_0039CB60(sema);

    /* Keep the stamp index in t0 throughout the search. */
    i = 0;
    out->pts = -1;
    out->dts = -1;
    pos = (address + size - (u32)v->data) % size;
    used = v->used;
    next = v->next;
    for (; i < used && !found; i++) {
        s32 index = (next - used + v->numStamps + i) % v->numStamps;
        Stamp *stamp = (Stamp *)(index * sizeof(Stamp) + (u32)v->stamps);

        if ((pos + size - stamp->pos) % size < stamp->len) {
            found = 1;
            out->pts = stamp->pts;
            out->dts = stamp->dts;
            v->used -= v->used < 2 ? v->used : 1;
            stamp->pts = -1;
            stamp->dts = -1;
        }
    }

    func_0039CB40(v->sema);
    return 1;
}

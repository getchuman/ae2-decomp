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
    s32 pad;
    u32 madr, tadr, qwc, chcr;
    u32 outAddr, outSize, outCtrl;
    u32 bp, ctrl;
    s32 sema;
    s32 active;
    u8 reserved[8];
    Stamp *stamps;
    s32 numStamps, used, next;
} Video;

s32 getFIFOindex(Video *, s32);
void setD3_CHCR_001A94E0(s32);
void setD4_CHCR_001A9548(s32);
void SignalSema(s32);
s32 WaitSema(s32);

#define REG(a) (*(volatile u32 *)(a))
#define PHYSICAL(p) ((u32)(p) << 4 >> 4)

s32 viBufRestartDMA(Video *v) {
    /* Back up the DMA address by the quadwords still buffered in the IPU. */
    u32 bp = v->bp;
    u32 fifo = bp >> 8;
    u32 prefetched = bp >> 16;
    s32 extra = (prefetched & 3) + (fifo & 15);
    u32 address = v->madr - extra * 16;
    u32 qwc = v->qwc + extra;
    u32 chcr = v->chcr | 0x100;
    u32 bits = bp & 127;
    u32 tag = v->tadr;
    u32 base;
    s32 old, next;

    WaitSema(v->sema);
    base = (u32)v->data;
    if (address < base) {
        s32 count = v->count;
        s32 kind;

        qwc = (base - address) >> 4;
        address += count * 2048;
        tag = PHYSICAL(v->tags);
        kind = v->madr == base || v->madr == base + count * 2048 ? 0 : 3;
        chcr = (v->chcr & 0x0FFFFFFF) | (kind << 28) | 0x100;
        if ((count - v->start) % count < 0 || (count - v->start) % count >= v->size) {
            v->start = count - 1;
            v->size++;
        }
    } else {
        old = getFIFOindex(v, v->madr);
        next = getFIFOindex(v, address);
        if (old != next) {
            s32 count = v->count;
            s32 kind;
            u32 base = (u32)v->data;

            tag = PHYSICAL(old * 16 + (u32)v->tags);
            qwc = (base + old * 2048 - address) >> 4;
            kind = base + (v->madr - base) % (count * 2048) == base + ((v->start + v->size) % count) * 2048 ? 0 : 3;
            chcr = (v->chcr & 0x0FFFFFFF) | (kind << 28) | 0x100;
            if ((next + count - v->start) % count < 0 || (next + count - v->start) % count >= v->size) {
                v->start = next;
                v->size++;
            }
        }
    }

    if (v->outAddr && v->outSize) {
        REG(0x1000B010) = v->outAddr;
        REG(0x1000B020) = v->outSize;
        setD3_CHCR_001A94E0(v->outCtrl | 0x100);
    }
    if (v->size) {
        while ((s32)REG(0x10002010) < 0) {
        }
        REG(0x10002000) = bits;
        while ((s32)REG(0x10002010) < 0) {
        }
    }

    REG(0x1000B410) = address;
    REG(0x1000B430) = tag;
    REG(0x1000B420) = qwc;
    if (v->size) {
        setD4_CHCR_001A9548(chcr);
    }
    REG(0x10002010) = v->ctrl;
    v->active = 1;
    SignalSema(v->sema);
    return 1;
}

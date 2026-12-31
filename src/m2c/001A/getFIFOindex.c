#include "common.h"

typedef struct {
    u8 *data;
    s128 *tags;
    s32 count, start, size, bytes;
    u8 pad[0x28];
    s32 semaphore, active;
} Video;

extern char D_004FAB40[];
extern s32 WaitSema(s32);
extern void SignalSema(s32);
extern void ErrMessage(char *, ...);

#include "m2c_macros.h"

s32 getFIFOindex(Video *arg0, s32 arg1) {
    s32 t0;
    u32 var_v0;

    var_v0 = 0;
    t0 = 0x10;
    if (arg1 == (((u32) ((((M2C_FIELD(arg0, s32 *, 8) * 0x10) + M2C_FIELD(arg0, s32 *, 4)) + 0x10) * t0)) >> 4)) {
        return (s32) var_v0;
    }
    var_v0 = ((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0))) >> 0xB;
    return (s32) var_v0;
}

typedef volatile s32 vs32;
void DIntr(void);
void EIntr(void);

void setD4_CHCR_001A9548(s32 arg0) {
    DIntr();
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 | 0x10000;
    *(vs32 *) 0x1000B400 = arg0;
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 & ~0x10000;
    EIntr();
}

extern void scTag2(s128 *, u32, s32, s32);

#define REG(addr) (*(volatile u32 *)(addr))

s32 viBufAddDMA(Video *v) {
    s32 active;
    s32 added = 0;
    /* Preserve the DMA control word. */
    u32 control;
    s32 pos, consumed, count, i;
    s32 end;
    s32 start;

    WaitSema(v->semaphore);
    active = v->active;
    if (!active) {
        ErrMessage(D_004FAB40);
        return 0;
    }
    setD4_CHCR_001A9548(5);
    control = REG(0x1000B400);
    pos = getFIFOindex(v, REG(0x1000B410));
    consumed = (pos + v->count - v->start) % v->count;
    v->start = (v->start + consumed) % v->count;
    v->size -= consumed;
    start = (v->start + v->size) % v->count;
    count = v->bytes / 2048;
    v->bytes -= count * 2048;
    if (count > 0) {
        s32 prev = (v->start + v->size + v->count - 1) % v->count;
        scTag2(&v->tags[prev], (u32)v->data + prev * 2048, 3, 128);
        added = 1;
    }
    end = start;
    for (i = 0; i < count; i++) {
        s32 type = i != count - 1 ? 3 : 0;
        scTag2(&v->tags[end], (u32)v->data + end * 2048, type, 128);
        end = (end + 1) % v->count;
    }
    v->size += count;
    if (v->size) {
        if (added) {
            u32 bits = control & 0x0FFFFFFF;
            control = bits | 0x30000000;
        }
        setD4_CHCR_001A9548(control | 0x100);
    }
    SignalSema(v->semaphore);
    return 1;
}

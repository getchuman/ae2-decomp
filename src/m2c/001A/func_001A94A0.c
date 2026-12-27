#include "common.h"

typedef struct {
    u8 *data;
    s128 *tags;
    s32 count, start, size, bytes;
    u8 pad[0x28];
    s32 semaphore, active;
} Video;

extern char D_004FAB40[];
extern s32 func_0039CB60(s32);
extern void func_0039CB40(s32);
extern void func_001A5540(char *, ...);

#include "m2c_macros.h"

s32 func_001A94A0(Video *arg0, s32 arg1) {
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
void func_003A5420(void);
void func_003A5468(void);

void func_001A9548(s32 arg0) {
    func_003A5420();
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 | 0x10000;
    *(vs32 *) 0x1000B400 = arg0;
    *(vs32 *) 0x1000F590 = *(vs32 *) 0x1000F520 & ~0x10000;
    func_003A5468();
}

extern void func_001A95B0(s128 *, u32, s32, s32);

#define REG(addr) (*(volatile u32 *)(addr))

s32 func_001A98C8(Video *v) {
    /* Match the active status register. */
    register s32 active __asm__("$3");
    s32 added = 0;
    /* Preserve the DMA control word. */
    register u32 control __asm__("$21");
    s32 pos, consumed, count, i;
    /* Keep the ring position in its saved register. */
    s32 end;
    register s32 start __asm__("$16");

    func_0039CB60(v->semaphore);
    active = v->active;
    if (!active) {
        func_001A5540(D_004FAB40);
        return 0;
    }
    func_001A9548(5);
    control = REG(0x1000B400);
    pos = func_001A94A0(v, REG(0x1000B410));
    consumed = (pos + v->count - v->start) % v->count;
    v->start = (v->start + consumed) % v->count;
    v->size -= consumed;
    start = (v->start + v->size) % v->count;
    count = v->bytes / 2048;
    v->bytes -= count * 2048;
    if (count > 0) {
        s32 prev = (v->start + v->size + v->count - 1) % v->count;
        func_001A95B0(&v->tags[prev], (u32)v->data + prev * 2048, 3, 128);
        added = 1;
    }
    end = start;
    for (i = 0; i < count; i++) {
        s32 type = i != count - 1 ? 3 : 0;
        func_001A95B0(&v->tags[end], (u32)v->data + end * 2048, type, 128);
        end = (end + 1) % v->count;
    }
    v->size += count;
    if (v->size) {
        if (added) {
            /* Match the address mask result. */
            register u32 bits __asm__("$2") = control & 0x0FFFFFFF;
            control = bits | 0x30000000;
        }
        func_001A9548(control | 0x100);
    }
    func_0039CB40(v->semaphore);
    return 1;
}

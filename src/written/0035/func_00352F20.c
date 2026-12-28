#include "packet_queue.h"

void FlushCache(s32);
void func_00352E60(s32);

/* Matching device: the EE updates only the low doubleword. The compiler
 * has no 128-bit addition, and a union would spill the quadword. */
static inline s128 advance_tag(s128 tag, u64 offset)
{
    __asm__("daddu %0,%0,%1" : "+r"(tag) : "r"(offset));
    return tag;
}

void func_00352F20(Queue *queue)
{
    /* Register pins keep the uncached pointer and both tags live. */
    register u32 addr __asm__("$16") = (u32)queue->buckets[queue->active];
    register u32 address __asm__("$3");
    register Quad *ptr __asm__("$16");
    register s128 next __asm__("$5");
    register s128 current __asm__("$6");
    s32 i;
    register u64 step __asm__("$7");

    FlushCache(0);
    address = (addr << 4) >> 4;
    ptr = (Quad *)(address | 0x20000000);
    next = 0x20000000;
    current = 0x10000000;
    next = advance_tag(next, (u64)(address + 32) << 32);
    step = 32ULL << 32;
    for (i = 4094; i >= 0; i--, ptr += 2) {
        ptr[1].q = next;
        next = advance_tag(next, step);
        /* Matching device: the quadword store consumes the loop index
         * as a scheduling dependency so it precedes the decrement. */
        __asm__("sq %1,%0" : "=m"(ptr[0].q) : "r"(current), "r"(i));
    }
    ptr[0].q = 0;
    ptr[1].q = 0;
    ptr[0].w[0] = 0x10000000;
    ptr[1].w[0] = 0x60000000;
    ((Quad *)queue->buckets[queue->active])->w[3] = 0x11000000;
    func_00352E60((s32)queue);
    queue->unk18 = 0;
}

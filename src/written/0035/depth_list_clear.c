#include "packet_queue.h"

void FlushCache(s32);
void func_00352E60(s32);

/* An address without its upper four bits. */
static inline u32 physical(u32 address) {
    return (address << 4) >> 4;
}

/* Matching device: the EE updates only the low doubleword. The compiler
 * has no 128-bit addition, and a union would spill the quadword. */
static inline s128 advance_tag(s128 tag, u64 offset)
{
    __asm__("daddu %0,%0,%1" : "+r"(tag) : "r"(offset));
    return tag;
}

/* Matching device: the packet is written with the instruction itself. A plain store of the quadword moves behind the loop counter. */
static inline void store_tag(Quad *packet, s128 tag)
{
    __asm__("sq %1,%0" : "=m"(packet->q) : "r"(tag));
}

void depth_list_clear(Queue *queue)
{
    Quad *ptr;
    s128 next, current;
    s32 i;
    u32 address;
    u64 step;

    ptr = queue->buckets[queue->active];
    FlushCache(0);
    address = physical((u32) ptr);
    ptr = (Quad *) (address | 0x20000000);
    next = 0x20000000;
    current = 0x10000000;
    next = advance_tag(next, (u64) (address + 32) << 32);
    step = 32ULL << 32;
    for (i = 4094; i >= 0; i--, ptr += 2) {
        store_tag(&ptr[1], next);
        next = advance_tag(next, step);
        store_tag(&ptr[0], current);
    }
    ptr[0].q = 0;
    ptr[1].q = 0;
    ptr[0].w[0] = 0x10000000;
    ptr[1].w[0] = 0x60000000;
    ((Quad *) queue->buckets[queue->active])->w[3] = 0x11000000;
    func_00352E60((s32) queue);
    queue->unk18 = 0;
}

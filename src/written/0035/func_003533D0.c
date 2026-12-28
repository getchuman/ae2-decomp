#include "packet_queue.h"

s128 func_003533D0(s32 id)
{
    Quad tag;
    Queue *queue;
    Packet *base;
    s32 *ids;
    s32 i, count;

    if (id < 0) {
        tag.q = 0x10000000;
        return tag.q;
    }
    queue = &D_00601330[D_00536754];
    ids = queue->ids;
    tag.q = 0;
    tag.w[0] = 0x50000000;
    tag.w[2] = id;
    base = (Packet *)(((u32)queue->packets[queue->active] << 4) >> 4);
    count = queue->count;
    for (i = 0; i < count; i++) {
        if (ids[i] == id) {
            tag.w[1] = (s32)&base[i];
            goto done;
        }
    }
    {
        /* Matching device: keep both element addresses live before updating the queue. */
        register Packet *packet __asm__("$2");
        register s32 *slot __asm__("$3");
        packet = &base[i];
        slot = (s32 *)((i << 2) + (s32)ids);
        count++;
        __asm__("" : "+r"(slot) : "r"(packet));
        tag.w[1] = (s32)packet;
        *slot = id;
        queue->count = count;
    }
done:
    return tag.q;
}

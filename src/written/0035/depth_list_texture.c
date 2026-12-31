#include "packet_queue.h"

/* The tag that calls the packet of an id in the active half; a new id gets the next packet. The value for a negative id is a tag without one. */
s128 depth_list_texture(s32 id) {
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
            return tag.q;
        }
    }
    tag.w[1] = (s32)&base[i];
    ids[i] = id;
    queue->count = count + 1;
    return tag.q;
}

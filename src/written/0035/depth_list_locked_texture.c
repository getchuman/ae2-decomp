#include "packet_queue.h"

s128 depth_list_locked_texture(s32 flags) {
    Quad tag;
    Queue *queue = &D_00601330[D_00536754];
    Packet *base;
    Quad *p;
    s32 *ids = queue->ids;
    s32 i;

    tag.q = 0;
    tag.w[0] = 0x50000000;
    base = (Packet *)(((u32)queue->packets[queue->active] << 4) >> 4);
    for (i = 0; i < queue->count; i++) {
        if (ids[i] == flags) {
            tag.w[1] = (s32)&base[i];
            return tag.q;
        }
    }
    queue->ids[queue->count] = flags;
    p = base[queue->count++].q;
    tag.w[1] = (s32)p;
    p[0].q = 0x60000007;
    p[0].w[3] = 0x50000007;
    p[1].d[0] = 0x1000000000008006ULL;
    p[1].d[1] = 0xE;
    p[2].d[0] = 0;
    p[2].d[1] = 0x7F;
    if (flags & 4) {
        p[3].d[0] = 0x31000;
    } else {
        p[3].d[0] = 0x51000;
    }
    p[3].d[1] = 0x47;
    p[4].d[0] = 0;
    p[4].d[1] = 0x7F;
    if (flags & 1) {
        p[5].d[0] = 0x48;
    } else if (flags & 2) {
        p[5].d[0] = 0x42;
    } else {
        p[5].d[0] = 0x44;
    }
    p[5].d[1] = 0x42;
    p[6].d[0] = 0;
    p[6].d[1] = 0x7F;
    p[7].d[0] = 0;
    p[7].d[1] = 0x7F;
    return tag.q;
}

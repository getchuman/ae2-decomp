#include "packet_queue.h"

void texture_load(s32);
void gs_memory_lock_texture(s32, s32);
void gs_memory_unlock(s32);
Quad *packet_open_direct(s32);
void packet_close(Quad *, s32);
u64 texture_tex0(s32);
u64 texture_test(s32);
u64 texture_clamp(s32);
u64 texture_alpha(s32);
u64 texture_tex1(s32);
u64 func_0034BF58(s32);

/* The register TEX0 of the GS */
typedef struct {
    u64 low : 61;
    u64 load : 3;
} Tex0;

void depth_list_send_textures(Queue *queue) {
    s32 i;
    s32 count = queue->count;
    Packet *packet;

    if (!count) return;
    for (i = 0; i < count; i++) {
        s32 id = queue->ids[i];
        if (id < 0) continue;
        if (id < 4096) {
            texture_load(id);
            gs_memory_lock_texture(id, 0x1002);
        }
    }
    gs_memory_unlock(0x1002);
    packet = queue->packets[queue->active];
    for (i = 0; i < count; i++, packet++) {
        s32 id = queue->ids[i];
        if (id < 0) continue;
        if (id < 4096) {
            packet->q[0].q = 0x60000007;
            packet->q[0].w[3] = 0x50000007;
            packet->q[1].d[0] = 0x1000000000008006ULL;
            packet->q[1].d[1] = 14;
            {
                u64 bits = texture_tex0(id);

                ((Tex0 *) &bits)->load = 4;
                packet->q[2].d[0] = bits;
            }
            packet->q[2].d[1] = 6;
            packet->q[3].d[0] = texture_test(id);
            packet->q[3].d[1] = 0x47;
            packet->q[4].d[0] = texture_clamp(id);
            packet->q[4].d[1] = 0x8;
            packet->q[5].d[0] = texture_alpha(id);
            packet->q[5].d[1] = 0x42;
            packet->q[6].d[0] = texture_tex1(id);
            packet->q[6].d[1] = 0x14;
            packet->q[7].d[0] = func_0034BF58(id);
            packet->q[7].d[1] = 0x34;
        }
    }
    if (queue->count > 0) {
        packet = (Packet *) packet_open_direct(0x13);
        packet->q[0].d[0] = 0x1000000000008001ULL;
        packet->q[0].d[1] = 0xE;
        packet->q[1].d[0] = 0x4000000001300000ULL;
        packet->q[1].d[1] = 6;
        packet_close(&packet->q[2], 1);
    }
}

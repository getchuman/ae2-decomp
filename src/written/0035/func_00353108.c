#include "packet_queue.h"

void func_0034D208(s32);
void func_0034C780(s32, s32);
void func_0034C6F0(s32);
Quad *func_001C87E8(s32);
void func_001C8658(Quad *, s32);
u64 func_0034BEB8(s32);
u64 func_0034BED8(s32);
u64 func_0034BEF8(s32);
u64 func_0034BF18(s32);
u64 func_0034BF38(s32);
u64 func_0034BF58(s32);

static inline u64 texture(u64 bits) {
    /* Matching device: keep the masks in temporary registers inside the loop. */
    register u64 mask __asm__("$3") = 0x1FFFFFFFFFFFFFFFULL;
    register u64 high __asm__("$4") = 0x8000000000000000ULL;
    bits &= mask;
    return bits | high;
}

void func_00353108(Queue *queue) {
    s32 i;
    s32 count = queue->count;
    Packet *packet;

    if (!count) return;
    for (i = 0; i < count; i++) {
        s32 id = queue->ids[i];
        if (id < 0) continue;
        if (id < 4096) {
            func_0034D208(id);
            func_0034C780(id, 0x1002);
        }
    }
    func_0034C6F0(0x1002);
    packet = queue->packets[queue->active];
    for (i = 0; i < count; i++, packet++) {
        s32 id = queue->ids[i];
        if (id < 0) continue;
        if (id < 4096) {
            /* Matching device: load the A+D register code into v0 per packet. */
            register s32 ad __asm__("$2") = 14;
            packet->q[0].q = 0x60000007;
            packet->q[0].w[3] = 0x50000007;
            packet->q[1].d[0] = 0x1000000000008006ULL;
            packet->q[1].d[1] = ad;
            packet->q[2].d[0] = texture(func_0034BEB8(id));
            packet->q[2].d[1] = 6;
            packet->q[3].d[0] = func_0034BED8(id);
            packet->q[3].d[1] = 0x47;
            packet->q[4].d[0] = func_0034BEF8(id);
            packet->q[4].d[1] = 0x8;
            packet->q[5].d[0] = func_0034BF18(id);
            packet->q[5].d[1] = 0x42;
            packet->q[6].d[0] = func_0034BF38(id);
            packet->q[6].d[1] = 0x14;
            packet->q[7].d[0] = func_0034BF58(id);
            packet->q[7].d[1] = 0x34;
        }
    }
    if (queue->count > 0) {
        /* Matching device: reuse s0 for the final packet. */
        register Quad *p __asm__("$16") = func_001C87E8(0x13);
        p[0].d[0] = 0x1000000000008001ULL;
        p[0].d[1] = 0xE;
        p[1].d[0] = 0x4000000001300000ULL;
        p[1].d[1] = 6;
        func_001C8658(p + 2, 1);
    }
}

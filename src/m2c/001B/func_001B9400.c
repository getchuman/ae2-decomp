#include "common.h"
#include "m2c_macros.h"

void texture_load(s32);
void texture_send_direct(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"

void func_001B9400(s32 arg0) {
    GsEntry *p;
    s64 v;
    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        texture_load(M2C_FIELD(arg0, s32 *, 0));
        texture_send_direct(M2C_FIELD(arg0, s32 *, 0));
    }
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008006LL;
    p[0].l[1] = 0xE;
    v = 0x16;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) v = 0x116;
    if (M2C_FIELD(arg0, s32 *, 4) & 2) v |= 0x40;
    p[1].l[0] = v;
    p[1].l[1] = 0;
    p[2].w[0] = M2C_FIELD(arg0, s32 *, 0xC);
    p[2].f[1] = 1.0f;
    p[2].l[1] = 1;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        p[3].l[0] = M2C_FIELD(arg0, u32 *, 0x30);
        p[3].l[1] = 3;
    } else {
        p[3].l[0] = M2C_FIELD(arg0, s64 *, 0x30);
        p[3].l[1] = 2;
    }
    p[4].h[0] = M2C_FIELD(arg0, u16 *, 0x10);
    p[4].h[1] = M2C_FIELD(arg0, u16 *, 0x14);
    p[4].w[1] = -1;
    p[4].l[1] = 5;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        p[5].l[0] = M2C_FIELD(arg0, u32 *, 0x40);
        p[5].l[1] = 3;
    } else {
        p[5].l[0] = M2C_FIELD(arg0, s64 *, 0x40);
        p[5].l[1] = 2;
    }
    p[6].h[0] = M2C_FIELD(arg0, u16 *, 0x20);
    p[6].h[1] = M2C_FIELD(arg0, u16 *, 0x24);
    p[6].w[1] = -1;
    p[6].l[1] = 5;
    packet_close((s32) (p + 7), 1);
}

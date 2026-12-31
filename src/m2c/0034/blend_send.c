#include "common.h"
#include "m2c_macros.h"

s32 packet_open(void);
void packet_close(s32, s32);
#include "gs_packet.h"
extern s64 D_005FE7B0[];

/* The number is not used here. func_001BC050 passes 0, vms_draw passes nothing. */
void blend_send(s32 arg0) {
    GsEntry *p = (GsEntry *) packet_open();
    p[-1].h[0] = 4;
    p[-1].b[3] = 0x10;
    p[-1].b[0xB] = 0;
    p[-1].b[0xF] = 0x6C;
    p[-1].b[0xE] = 3;
    p[-1].h[6] = -0x8000;
    p[0].l[0] = 0x1000000000008002LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = D_005FE7B0[1];
    p[1].l[1] = 0x47;
    p[2].l[0] = D_005FE7B0[0];
    p[2].l[1] = 0x42;
    p[3].b[3] = 0;
    p[3].b[7] = 0;
    p[3].b[0xB] = 0;
    p[3].b[0xE] = 0;
    p[3].b[0xF] = 0x14;
    p[3].h[6] = 2;
    packet_close((s32) (p + 4), 3);
}

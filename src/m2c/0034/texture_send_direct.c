#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "gs_packet.h"
extern u8 D_005E7FB0[];
s32 packet_open_direct(s32);
void packet_close(s32, s32);
static inline GsEntry *texture_part(s32 i, s32 offset) {
    return (GsEntry *) (i * 0x90 + offset + (s32) D_005E7FB0);
}

void texture_send_direct(s32 arg0) {
    GsEntry *p = (GsEntry *) packet_open_direct(0x13);

    p[0].l[0] = 0x1000000000008006LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = texture_part(arg0, 0x10)->l[0];
    p[1].l[1] = 6;
    p[2].l[0] = texture_part(arg0, 0x30)->l[0];
    p[2].l[1] = 0x47;
    p[3].l[0] = texture_part(arg0, 0x20)->l[0];
    p[3].l[1] = 8;
    p[4].l[0] = texture_part(arg0, 0x20)->l[1];
    p[4].l[1] = 0x42;
    p[5].l[0] = texture_part(arg0, 0x10)->l[1];
    p[5].l[1] = 0x14;
    p[6].l[0] = texture_part(arg0, 0x30)->l[1];
    p[6].l[1] = 0x34;
    packet_close((s32) &p[7], 1);
}

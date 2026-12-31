#include "common.h"
#include "m2c_macros.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"

s32 func_00366488(s32 arg0, s32 arg1) {
    GsEntry *p = (GsEntry *) packet_open_direct(0x13);
    p->l[0] = arg0 | ((s64) (arg1 | 0x1C) << 47) | 0x3000400000008000LL;
    p->l[1] = 0x512;
    p++;
    packet_close((s32) (p + arg0 * 3), 1);
    return (s32) p;
}

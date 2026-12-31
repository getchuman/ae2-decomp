#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "gs_packet.h"
#include "version.h"
s32 packet_open_direct(s32);
s32 func_0019FA48(void);
void packet_close(s32, s32);
void func_0034AAA8(void) {
    GsEntry *p = (GsEntry *) packet_open_direct(0x11);

    p->l[0] = 0x1000000000008009LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = ((s64) (SCREEN_HEIGHT * 4) << 32 | 0x800000) | 0xA;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = 0x80808080LL;
    p->l[1] = 1;
    p++;
    p->l[0] = (u32) (func_0019FA48() << 5) | 0x264020000LL;
    p->l[1] = 6;
    p++;
    p->l[0] = 0x31000;
    p->l[1] = 0x47;
    p++;
    p->l[0] = 0;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x7C007800;
    p->l[1] = 0xD;
    p++;
    p->l[0] = SCREEN_HEIGHT << 20 | 0x102030;
    p->l[1] = 3;
    p++;
    p->l[0] = (s32) 0x84008800;
    p->l[1] = 5;
    p++;
    packet_close((s32) p, 1);
}

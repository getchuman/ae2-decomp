#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "gs_packet.h"
s32 packet_open_direct(s32);
void packet_close(s32, s32);
extern s64 D_003DD4E0[];

void func_00193510(void) {
    s64 tex = ((s32) ((D_003DD4E0[0] & 0x1FF) << 5)) | 0x624020000LL;
    s32 i;
    GsEntry *p;
    for (i = 0; i < 4; i++) {
        p = (GsEntry *) packet_open_direct(0x13);
        p[0].l[0] = 0x1000000000008008LL;
        p[0].l[1] = 0xE;
        p[1].l[0] = tex;
        p[1].l[1] = 7;
        p[2].l[0] = 0x356;
        p[2].l[1] = 0;
        p[3].l[0] = 0x20202020;
        p[3].l[1] = 1;
        p[4].l[0] = 0x8000000068LL;
        p[6].l[1] = 5;
        p[4].l[1] = 0x43;
        p[5].l[1] = 3;
        p[6].l[0] = SCREEN_TOP << 16 | 0x7000;
        p[7].l[1] = 3;
        switch (i) {
            case 0:
                p[5].l[0] = 0;
                p[7].l[0] = SCREEN_HEIGHT << 20 | 0x2000;
                break;
            case 1:
                p[5].l[0] = 0x10;
                p[7].l[0] = SCREEN_HEIGHT << 20 | 0x2010;
                break;
            case 2:
                p[5].l[0] = 0x100000;
                p[7].l[0] = (SCREEN_HEIGHT + 1) << 20 | 0x2000;
                break;
            case 3:
                p[5].l[0] = 0x100010;
                p[7].l[0] = (SCREEN_HEIGHT + 1) << 20 | 0x2010;
                break;
        }
        p[8].l[0] = (s64) SCREEN_BOTTOM << 16 | 0x9000;
        p[8].l[1] = 5;
        packet_close((s32) (&p[9]), 1);
    }
}

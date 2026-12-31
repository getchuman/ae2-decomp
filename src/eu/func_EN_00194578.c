#include "common.h"
#include "gs_packet.h"
#include "version.h"

/* Only in the European version, where func_00192EB0 calls this one in the place of func_00193438: it does not copy the picture within the
   memory of the graphics chip, it draws 256 x 256 points of it as one sprite over the 512 x 512 points of the screen. */
#ifdef VERSION_SCES_50885
s32 packet_open_direct(s32);
void packet_close(s32, s32);

extern s32 D_00534628;

void func_EN_00194578(void) {
    GsEntry *p = (GsEntry *) packet_open_direct(0x11);

    p->l[0] = 0x100000000000800ALL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = (u32) (D_00534628 << 5) | 0x220010000LL;
    p->l[1] = 6;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x4000000058LL;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0x31001;
    p->l[1] = 0x47;
    p++;
    p->l[0] = 0;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x80808080LL;
    p->f[1] = 1.0f;
    p->l[1] = 1;
    p++;
    p->l[0] = (SCREEN_TOP << 16) | 0x7000;
    p->l[1] = 5;
    p++;
    p->l[0] = (0x1000 << 16) | 0x1000;
    p->l[1] = 3;
    p++;
    p->l[0] = (SCREEN_BOTTOM << 16) | 0x9000;
    p->l[1] = 5;
    p++;
    packet_close((s32) p, 1);
}
#endif

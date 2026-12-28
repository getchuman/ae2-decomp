#include "gs_packet.h"

GsEntry *func_001CCB48(GsEntry *packet, u32 color) {
    /* Matching device: keep the packet cursor in a0 and the two GS register
     * numbers and depth in t0, t2 and t1 through the paired writes. */
    register GsEntry *p __asm__("$4") = packet;
    GsEntry *end;
    s64 firstCode;
    s32 z;
    s64 lastCode;

    p->l[0] = 0x46;
    p->l[1] = 0;
    p++;
    p->l[1] = 1;
    p->l[0] = color;
    p++;
    end = p + 1;
    firstCode = 0xD;
    z = -1;
    p->h[0] = 0x7000;
    p->h[1] = 0x7200;
    lastCode = 5;
    p->l[1] = firstCode;
    p->w[1] = z;
    end->h[0] = -0x7000;
    end->h[1] = -0x7200;
    end->w[1] = z;
    end->l[1] = lastCode;
    return end + 1;
}

#include "gs_packet.h"

GsEntry *func_001C8570(void);
void func_001C8658(GsEntry *, s32);

void func_0034B320(u32 arg0, u32 arg1) {
    GsEntry *p = func_001C8570();

    p[-1].h[0] = 4;
    p[-1].b[3] = 0x10;
    p[-1].b[15] = 0x6C;
    p[-1].b[14] = 3;
    p[-1].h[6] = -0x8000;
    p[-1].b[11] = 0;
    p[0].l[0] = 0x1000000000008002LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = arg0;
    p[1].l[1] = 0x1B;
    p[2].l[0] = arg1;
    p[2].l[1] = 0x1A;
    p[3].b[3] = 0;
    p[3].b[7] = 0;
    p[3].b[11] = 0;
    p[3].b[15] = 0x14;
    p[3].b[14] = 0;
    p[3].h[6] = 2;
    func_001C8658(p + 4, 3);
}

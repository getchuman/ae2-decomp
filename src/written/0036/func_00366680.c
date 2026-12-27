#include "gs_packet.h"

GsEntry *func_001C8570(void);
void func_001C8658(GsEntry *, s32);
extern u8 D_00000218[];

void func_00366680(s128 first, s128 second)
{
    GsEntry *p = func_001C8570();
    p[-1].h[0] = 3;
    p[-1].b[3] = 0x10;
    p[-1].b[15] = 0x6C;
    p[0].q = first;
    p[1].q = second;
    p[2].q = 0;
    p[-1].b[14] = 2;
    p[-1].h[6] = -0x8000;
    p[-1].b[11] = 0;
    p[2].b[3] = 0x14;
    p[2].h[0] = (u32)D_00000218 >> 3;
    func_001C8658(p + 3, 3);
}

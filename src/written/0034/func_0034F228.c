#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
#include "gs_packet.h"
extern s32 D_00534730[2];

void func_0034F228(void) {
    s32 *f = &D_00534730[1];
    s32 y = 0x46;
    GsEntry *p;
    /* Matching device: keep the address of the second flag across the allocation. */
    __asm__("" : "+r"(f));
    if (f[0] & 1) y = 0;
    p = (GsEntry *) func_001C87E8(0x13);
    p->l[0] = 0x1000000000008006LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x3000008C;
    p->l[1] = 0x4E;
    p++;
    p->l[0] = y | 0xA0000;
    p->l[1] = 0x4C;
    p++;
    p->l[0] = 0x50000;
    p->l[1] = 0x47;
    p++;
    p->l[0] = 0x60;
    p->l[1] = 0x14;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    if (!(f[-1] & 1)) {
        p->l[0] = 0x790800006C00LL;
    } else {
        p->l[0] = 0x790000006C00LL;
    }
    p->l[1] = 0x18;
    p++;
    func_001C8658((s32) p, 1);
}

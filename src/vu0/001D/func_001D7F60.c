#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001C87E8(s32);
void *func_001D78A0(void *, s128, s32);
void func_001C8658(s32, s32);
#include "gs_packet.h"
#include "mmi.h"

void func_001D7F60(s32 arg0, f32 arg1) {
    s32 i;
    u32 c;
    s128 lo, hi;
    GsEntry *p = (GsEntry *) func_001C87E8(0x13);
    arg1 *= 128.0f;
    p->l[0] = 0x1000000000000003LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    hi = pextlb(0x50, 0x3C);
    lo = pextlb((s32) arg1, 0x50);
    c = low_word(pextlb(lo, hi));
    p->l[0] = 0x46;
    p->l[1] = 0;
    p++;
    p->l[0] = (u32) c;
    p->l[1] = 1;
    p++;
    p->l[0] = M2C_FIELD(arg0, s32 *, 0xD0) | 0x2000000000008000LL;
    p->l[1] = 0x55;
    p++;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xD0); i++) {
        p = func_001D78A0(p, M2C_FIELD(arg0, s128 *, 0xC0), arg0 + i * 0x18);
    }
    func_001C8658((s32) p, 1);
}

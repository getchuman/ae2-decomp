#include "common.h"
#include "m2c_macros.h"

s32 func_0034C7D8(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
void func_0034C6F0(s32);
#include "gs_packet.h"

void func_0034FFD0(void) {
    s32 n = func_0034C7D8(0x1000);
    GsEntry *p = (GsEntry *) func_001C87E8(0x11);
    p->l[0] = 0x1000000000008009LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = (s64) (n << 5) | 0x1E0010000LL;
    p->l[1] = 6;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x80808080LL;
    p->f[1] = 1.0f;
    p->l[1] = 1;
    p++;
    p->l[0] = (s32) 0x80008000;
    p->l[1] = 5;
    p++;
    p->l[0] = 0x08001000;
    p->l[1] = 3;
    p++;
    p->l[0] = (s32) 0x87009400;
    p->l[1] = 5;
    p++;
    func_001C8658((s32) p, 1);
    func_0034C6F0(0x1000);
}

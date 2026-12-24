#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"
#include "gs_packet.h"
extern u8 D_005E7FB0[];
void func_0034D208(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
static inline GsEntry *texture_part(s32 i, s32 offset) {
    return (GsEntry *) (i * 0x90 + offset + (s32) D_005E7FB0);
}

void func_00350298(s32 arg0) {
    s64 x, y;
    GsEntry *p;

    func_0034D208(arg0);
    x = (u16) texture_part(arg0, 0x40)->h[6];
    y = (u16) texture_part(arg0, 0x40)->h[7];
    p = (GsEntry *) func_001C87E8(0x13);
    p->l[0] = 0x100000000000800BLL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = texture_part(arg0, 0x10)->l[0];
    p->l[1] = 6;
    p++;
    p->l[0] = texture_part(arg0, 0x10)->l[1];
    p->l[1] = 0x14;
    p++;
    p->l[0] = texture_part(arg0, 0x30)->l[1];
    p->l[1] = 0x34;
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
    p->l[0] = 0x72007000;
    p->l[1] = 5;
    p++;
    p->l[0] = ((s64) y << 20) | ((s64) x << 4);
    p->l[1] = 3;
    p++;
    p->l[0] = (((s64) y + 0x720) << 20) | (((s64) x + 0x700) << 4) | -0x100000000LL;
    p->l[1] = 5;
    p++;
    func_001C8658((s32) p, 1);
}

#include "common.h"
#include "m2c_macros.h"

void func_0034D208(s32);
void func_0034D6E8(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
#include "gs_packet.h"

void func_001B9400(s32 arg0) {
    GsEntry *p;
    s64 v;
    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        func_0034D208(M2C_FIELD(arg0, s32 *, 0));
        func_0034D6E8(M2C_FIELD(arg0, s32 *, 0));
    }
    p = (GsEntry *) func_001C87E8(0x13);
    p[0].l[0] = 0x1000000000008006LL;
    p[0].l[1] = 0xE;
    v = 0x16;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) v = 0x116;
    if (M2C_FIELD(arg0, s32 *, 4) & 2) v |= 0x40;
    p[1].l[0] = v;
    p[1].l[1] = 0;
    p[2].w[0] = M2C_FIELD(arg0, s32 *, 0xC);
    p[2].f[1] = 1.0f;
    p[2].l[1] = 1;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        p[3].l[0] = M2C_FIELD(arg0, u32 *, 0x30);
        p[3].l[1] = 3;
    } else {
        p[3].l[0] = M2C_FIELD(arg0, s64 *, 0x30);
        p[3].l[1] = 2;
    }
    p[4].h[0] = M2C_FIELD(arg0, u16 *, 0x10);
    p[4].h[1] = M2C_FIELD(arg0, u16 *, 0x14);
    p[4].w[1] = -1;
    p[4].l[1] = 5;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        p[5].l[0] = M2C_FIELD(arg0, u32 *, 0x40);
        p[5].l[1] = 3;
    } else {
        p[5].l[0] = M2C_FIELD(arg0, s64 *, 0x40);
        p[5].l[1] = 2;
    }
    p[6].h[0] = M2C_FIELD(arg0, u16 *, 0x20);
    p[6].h[1] = M2C_FIELD(arg0, u16 *, 0x24);
    p[6].w[1] = -1;
    p[6].l[1] = 5;
    func_001C8658((s32) (p + 7), 1);
}

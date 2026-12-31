#include "common.h"
#include "m2c_macros.h"
extern s32 D_005FE7E8[];
void gs_memory_clear(void);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
typedef union {
    s64 l[2];
    f32 f[4];
    s32 w[4];
    s128 q;
} GsRegister;

void func_0034FC00(void) {
    GsRegister *p;

    gs_memory_clear();
    p = (GsRegister *) packet_open_direct(0x13);
    p->l[0] = 0x1000000000000000LL | 0x8005;
    p->l[1] = 0xE;
    p++;
    p->l[0] = ((s64) D_005FE7E8[0] << 37) | 0x1414000014141180LL;
    p->l[1] = 0x50;
    p++;
    p->l[0] = 0x1800000800000000LL;
    p->l[1] = 0x51;
    p++;
    p->l[0] = ((s64) 0x380 << 32) | 0x4F8;
    p->l[1] = 0x52;
    p++;
    p->l[0] = 2;
    p->l[1] = 0x53;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x3F;
    p++;
    packet_close((s32) p, 1);
}

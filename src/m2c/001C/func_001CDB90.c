#include "common.h"
#include "m2c_macros.h"

s32 func_0034A530(s32);
void func_001CD030(s32, s32);
void func_001CD100(void);
s32 func_0034C830(s32);
void func_0034C960(s32, s32, s32, s32, s32);
void func_001CD460(void);
s32 func_0034A510(void);
s32 func_001CD130(s32);
s32 func_0019FA48(void);
s32 func_0019FA30(void);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
s32 func_001C85A8(void);
void func_0034A520(s32);
void func_001CD528(void);
void func_001CD628(void);
#include "gs_packet.h"

void func_001CDB90(void) {
    s32 n = 0x37;
    s32 size, pal, s, a, x, y, d;
    u32 tw;
    s64 clut;
    GsEntry *p;
    size = func_0034A530(0x400);
    func_001CD030(size, (s32) func_001CD100);
    pal = func_0034C830(1);
    size *= 0x10;
    func_0034C960(0, 0x10, 0x10, pal << 5, (s32) ((u32) size >> 4));
    clut = (s64) pal << 42;
    func_001CD460();
    s = func_0034A510();
    a = func_001CD130(s);
    x = func_0019FA48();
    y = func_0019FA30();
    tw = (u32) (s * 0x10) >> 4;
    d = (a - s) >> 4;
    do {
        p = (GsEntry *) func_001C87E8(0x13);
        n--;
        p->l[0] = 0x1000000000008002LL;
        p->l[1] = 0xE;
        p++;
        p->l[0] = (u32) x | 0xFFFFFF30010000LL;
        p->l[1] = 0x4D;
        p++;
        p->l[0] = clut | (u32) (y << 5) | 0x2000000D9D308000LL;
        p->l[1] = 7;
        p++;
        x++;
        y++;
        func_001C8658((s32) p, 1);
        p = (GsEntry *) func_001C85A8();
        p->h[0] = d;
        p->w[1] = tw;
        p->b[0xB] = 0x11;
        p->b[0xF] = 0x50;
        p->h[6] = d;
    } while (n >= 0);
    func_0034A520(a);
    func_001CD528();
    func_001CD628();
}

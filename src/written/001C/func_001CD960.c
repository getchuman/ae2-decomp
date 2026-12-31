#include "gs_packet.h"

s32 func_0034A530(s32);
void func_001CD030(s32 *, s32 (*)(s32));
s32 func_001CD100(s32);
s32 func_0034C830(s32);
s32 func_0034A510(void);
s32 func_001CD130(s32);
void func_0034C960(s32, s32, s32, s32, s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
s32 func_0019FA48(void);
s32 func_0019FA30(void);
s32 func_001C85A8(void);
void func_0034A520(s32);

void func_001CD960(void) {
    u32 palette = func_0034A530(0x400);
    s32 base, start, end, count, i;
    u32 x, y;
    u64 clut;
    GsEntry *p, *q;

    func_001CD030((s32 *) palette, func_001CD100);
    base = func_0034C830(1);
    start = func_0034A510();
    end = func_001CD130(start);
    count = end - start;
    func_0034C960(0, 0x10, 0x10, base << 5, (palette << 4) >> 4);
    q = (GsEntry *) func_001C87E8(0x13);
    q->l[0] = 0x1000000000008001LL;
    q->l[1] = 0xE;
    q++;
    q->l[0] = 0;
    q->l[1] = 0x3F;
    q++;
    func_001C8658((s32) q, 1);
    x = func_0019FA48();
    y = func_0019FA30();
    for (i = 0; i < 0x70; i++, x++, y++) {
        p = (GsEntry *) func_001C87E8(0x13);
        p->l[0] = 0x1000000000008002LL;
        p->l[1] = 0xE;
        p++;
        p->l[0] = (u32) x | 0xFFFFFF30010000LL;
        p->l[1] = 0x4D;
        p++;
        p->l[0] = ((u64) (u32) base << 42) | (u32) (y << 5) | 0x2000000D9D308000LL;
        p->l[1] = 7;
        p++;
        func_001C8658((s32) p, 1);
        p = (GsEntry *) func_001C85A8();
        p->h[0] = (count >> 4);
        p->w[1] = ((u32) start << 4) >> 4;
        p->b[0xB] = 0x11;
        p->b[0xF] = 0x50;
        p->h[6] = (count >> 4);
    }
    func_0034A520(end);
}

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
    /* Match the reuse of the palette and packet registers as loop variables. */
    u32 palette;
    register u32 pal __asm__("$18");
    register s32 start __asm__("$17");
    register u32 x __asm__("$19");
    register u32 y __asm__("$18");
    register s32 remaining __asm__("$17");
    register u32 packetAddr __asm__("$20");
    u64 clut;
    s32 count;
    s32 end;
    register s32 paletteAddr __asm__("$8");
    GsEntry *p, *q;

    palette = func_0034A530(0x400);
    func_001CD030((s32 *)palette, func_001CD100);
    pal = func_0034C830(1);
    palette *= 0x10;
    start = func_0034A510();
    clut = (u64) pal << 42;
    end = func_001CD130(start);
    count = end - start;
    paletteAddr = palette >> 4;
    func_0034C960(0, 0x10, 0x10, pal << 5, paletteAddr);
    q = (GsEntry *) func_001C87E8(0x13);
    q->l[0] = 0x1000000000008001LL;
    q->l[1] = 0xE;
    q++;
    q->l[0] = 0;
    q->l[1] = 0x3F;
    q++;
    func_001C8658((s32) q, 1);
    /* Keep the packet address live and spill its end pointer as in retail. */
    __asm__("" : "+r"(start));
    packetAddr = ((u32)start * 0x10) >> 4;
    __asm__("" : "+m"(end));
    x = func_0019FA48();
    y = func_0019FA30();
    count >>= 4;
    remaining = 0x6F;
    do {
        p = (GsEntry *) func_001C87E8(0x13);
        remaining--;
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
        p->h[0] = count;
        p->w[1] = packetAddr;
        p->b[0xB] = 0x11;
        p->b[0xF] = 0x50;
        p->h[6] = count;
    } while (remaining >= 0);
    func_0034A520(end);
}

#include "common.h"
#include "m2c_macros.h"

s32 frame_memory_alloc(s32);
void func_001CD030(s32, s32);
void func_001CD100(s32);
s32 gs_memory_take(s32);
void picture_upload(s32, s32, s32, s32, s32);
void func_001CD460(void);
s32 frame_memory_begin(void);
s32 func_001CD130(s32);
s32 func_0019FA48(void);
s32 func_0019FA30(void);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
s32 packet_wait_next(void);
void frame_memory_end(s32);
void func_001CD528(void);
void func_001CD628(void);
#include "gs_packet.h"

void func_001CDB90(void) {
    s32 n = 0x37;
    s32 size, pal, s, a, x, y, d;
    u32 tw;
    s64 clut;
    GsEntry *p;
    size = frame_memory_alloc(0x400);
    func_001CD030(size, (s32) func_001CD100);
    pal = gs_memory_take(1);
    size *= 0x10;
    picture_upload(0, 0x10, 0x10, pal << 5, (s32) ((u32) size >> 4));
    clut = (s64) pal << 42;
    func_001CD460();
    s = frame_memory_begin();
    a = func_001CD130(s);
    x = func_0019FA48();
    y = func_0019FA30();
    tw = (u32) (s * 0x10) >> 4;
    d = (a - s) >> 4;
    do {
        p = (GsEntry *) packet_open_direct(0x13);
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
        packet_close((s32) p, 1);
        p = (GsEntry *) packet_wait_next();
        p->h[0] = d;
        p->w[1] = tw;
        p->b[0xB] = 0x11;
        p->b[0xF] = 0x50;
        p->h[6] = d;
    } while (n >= 0);
    frame_memory_end(a);
    func_001CD528();
    func_001CD628();
}

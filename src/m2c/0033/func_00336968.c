#include "common.h"
#include "m2c_macros.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"
#include "version.h"

typedef struct { u8 r, g, b, a; } __attribute__((aligned(16))) Color4;
typedef struct { s32 x, y, w, h; } Rect4;
#define RGB_BITS(c) ((u64) (c)->r | ((u64) (c)->g << 8) | ((u64) (c)->b << 16))
#define XY(x, y) ((u64) (((x) << 4) + 0x7000) | ((u64) (((y) << 4) + SCREEN_TOP) << 16) | 0xFFFFFFFE00000000LL)
void func_00336968(Rect4 *r, Color4 *arg1, Color4 *arg2, Color4 *arg3) {
    GsEntry *p = (GsEntry *) packet_open_direct(0x13);
    s32 x, y, w, h;
    Color4 a, b;
    if (arg3 != 0) {
        x = r->x - 1;
        y = r->y - 1;
        w = r->w + 2;
        h = r->h + 2;
        p->l[0] = 0x6400000000000001LL;
        p->l[1] = 0x555510;
        p++;
        p->l[0] = 4;
        p->l[1] = RGB_BITS(arg3);
        p++;
        p->l[0] = XY(x, y);
        p->l[1] = XY(x + w, y);
        p++;
        p->l[0] = XY(x, y + h);
        p->l[1] = XY(x + w, y + h);
        p++;
    }
    x = r->x;
    y = r->y;
    w = r->w;
    h = r->h;
    if (arg1 == 0) {
        a.r = 0;
        a.g = 0;
        a.b = 0;
        b.r = 0;
        b.g = 0;
        b.b = 0;
    } else {
        a.r = arg1->r;
        a.g = arg1->g;
        a.b = arg1->b;
        b.r = arg2->r;
        b.g = arg2->g;
        b.b = arg2->b;
    }
    p->l[0] = 0x9400000000000001LL;
    p->l[1] = 0x515151510LL;
    p++;
    p->l[0] = 0xC;
    p->l[1] = RGB_BITS(&a);
    p++;
    p->l[0] = XY(x, y);
    p->l[1] = RGB_BITS(&b);
    p++;
    p->l[0] = XY(x + w, y);
    p->l[1] = RGB_BITS(&a);
    p++;
    p->l[0] = XY(x, y + h);
    p->l[1] = RGB_BITS(&b);
    p++;
    p->l[0] = XY(x + w, y + h);
    p->l[1] = 0;
    p++;
    p->l[0] = 0x8000;
    p->l[1] = 0;
    p++;
    packet_close((s32) p, 1);
}

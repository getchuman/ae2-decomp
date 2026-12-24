#include "common.h"
#include "m2c_macros.h"

s32 func_001AA5D8(void *);
s32 func_001A4350(s32);
s32 func_001A4370(s32);
s32 func_0034C830(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
#include "gs_packet.h"
extern s8 D_003DF5C0[];

void *memcpy(void *, const void *, unsigned int);
static inline GsEntry *put(GsEntry *p, s64 a, s64 b) { p->l[0] = a; p->l[1] = b; return p + 1; }
static inline void put2(GsEntry *p, s64 a, s64 b) { p->l[0] = a; p->l[1] = b; }
static inline GsEntry *put3(GsEntry *p, s64 a, s64 b) { p->l[0] = a; p->l[1] = b; p++; return p; }
#define PUT4(p, a, b) ({ s64 a_ = (a); s64 b_ = (b); (p)->l[0] = a_; (p)->l[1] = b_; (p)++; })
static inline s64 trxpos(s32 sx, s32 sy, s32 dx, s32 dy, s32 dir) { return (s64) sx | ((s64) sy << 16) | ((s64) dx << 32) | ((s64) dy << 48) | ((s64) dir << 59); }
static inline s64 trxreg(s32 w, s32 h) { return (s64) w | ((s64) h << 32); }
static inline s64 bitblt(s32 sp, s32 sw, s32 sm, s32 dp, s32 dw, s32 dm) { return (s64) sp | ((s64) sw << 16) | ((s64) sm << 24) | ((s64) dp << 32) | ((s64) dw << 48) | ((s64) dm << 56); }
static inline s64 giftag(s32 n, s32 eop, s32 pre, s32 prim, s32 flg, s32 nreg) { return (s64) n | ((s64) eop << 15) | ((s64) pre << 46) | ((s64) prim << 47) | ((s64) flg << 58) | ((s64) nreg << 60); }
s32 func_001A6970(void) {
    s32 src, w, h, bw, bh, i, j, WW, HH, pal;
    GsEntry *p;
    src = func_001AA5D8(D_003DF5C0);
    if (src == 0) {
        return 0;
    }
    w = func_001A4350(-1);
    h = func_001A4370(-1);
    pal = func_0034C830((bw = (w + 0x3F) / 64) * ((h + 0x1F) / 32));
    WW = w >> 4;
    HH = h >> 4;
    p = (GsEntry *) func_001C87E8(0x11);
    p->l[0] = 0x1000000000008002LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = ((s64) (pal << 5) << 32) | ((s64) bw << 48);
    p->l[1] = 0x50;
    p++;
    p->l[0] = 0x1000000010LL;
    p->l[1] = 0x52;
    p++;
    func_001C8658((s32) p, 1);
    for (i = 0; i < HH; i++) {
        for (j = 0; j < WW; j++) {
            p = (GsEntry *) func_001C87E8(0);
            p->l[0] = 0x1000000000000002LL;
            p->l[1] = 0xE;
            p++;
            p->l[0] = trxpos(0, 0, j << 4, i << 4, 0);
            p->l[1] = 0x51;
            p++;
            p->l[0] = 0;
            p->l[1] = 0x53;
            p++;
            p->l[0] = 0x0800000000008040LL;
            p->l[1] = 0;
            p++;
            memcpy(p, (void *) src, 0x400);
            p += 0x40;
            src += 0x400;
            func_001C8658((s32) p, 1);
        }
    }
    func_001C8658((s32) p, 3);
    p = (GsEntry *) func_001C87E8(0x11);
    p->l[0] = 0x1000000000008001LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x3F;
    p++;
    func_001C8658((s32) p, 1);
    return pal;
}

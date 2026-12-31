#include "common.h"
#include "m2c_macros.h"

s32 voBufShownData(void *);
s32 movie_width(s32);
s32 movie_height(s32);
s32 gs_memory_take(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"
extern s8 D_003DF5C0[];

void *memcpy(void *, const void *, unsigned int);
static inline s64 trxpos(s32 sx, s32 sy, s32 dx, s32 dy, s32 dir) { return (s64) sx | ((s64) sy << 16) | ((s64) dx << 32) | ((s64) dy << 48) | ((s64) dir << 59); }
s32 movie_picture_send(void) {
    s32 src, w, h, bw, bh, i, j, WW, HH, pal;
    GsEntry *p;
    src = voBufShownData(D_003DF5C0);
    if (src == 0) {
        return 0;
    }
    w = movie_width(-1);
    h = movie_height(-1);
    pal = gs_memory_take((bw = (w + 0x3F) / 64) * ((h + 0x1F) / 32));
    WW = w >> 4;
    HH = h >> 4;
    p = (GsEntry *) packet_open_direct(0x11);
    p->l[0] = 0x1000000000008002LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = ((s64) (pal << 5) << 32) | ((s64) bw << 48);
    p->l[1] = 0x50;
    p++;
    p->l[0] = 0x1000000010LL;
    p->l[1] = 0x52;
    p++;
    packet_close((s32) p, 1);
    for (i = 0; i < HH; i++) {
        for (j = 0; j < WW; j++) {
            p = (GsEntry *) packet_open_direct(0);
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
            packet_close((s32) p, 1);
        }
    }
    packet_close((s32) p, 3);
    p = (GsEntry *) packet_open_direct(0x11);
    p->l[0] = 0x1000000000008001LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x3F;
    p++;
    packet_close((s32) p, 1);
    return pal;
}

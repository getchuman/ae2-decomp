#include "common.h"
#include "m2c_macros.h"

s32 voBufShownData(void *);
s32 movie_width(s32);
s32 movie_height(s32) __attribute__((pure));
s32 gs_memory_take(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
s32 packet_wait_next(void);
#include "gs_packet.h"
extern s8 D_003DF5C0[];

static inline s32 movie_width_inline(s32 a0) {
    return movie_width(a0);
}
static inline s32 voBufShownData_inline(void * a0) {
    return voBufShownData(a0);
}
static inline s32 packet_wait_next_inline(void) {
    return packet_wait_next();
}
static inline void packet_close_inline(s32 a0, s32 a1) {
    packet_close(a0, a1);
}
static inline s32 packet_open_direct_inline(s32 a0) {
    return packet_open_direct(a0);
}
s32 func_001A7490(void) {
    s32 tmp183;
    s32 w;
    s32 tmp186;
    s32 tmp180;
    s32 tmp196;
    s32 h;
    s32 tmp194;
    u32 bw;
    GsEntry *tmp184;
    s32 i;
    s32 WW;
    s32 tmp190;
    s32 j;
    GsEntry *tmp187;
    s32 tmp193;
    s32 tmp189;
    s32 pal;

    tmp186 = 0;
    tmp183 = voBufShownData_inline(D_003DF5C0);
    if (0 == tmp183)
    {
        tmp196 = tmp186;
        return tmp196;
    }
    else
    {
        w = movie_width_inline(-1);
        tmp189 = -1;
        h = movie_height(tmp189);
        tmp193 = (0x3F + w) / 64;
        WW = w >> 4;
        tmp193 = tmp193;
        bw = tmp193;
        pal = gs_memory_take(bw * (((s32) (h + 0x1F)) / 32));
        tmp187 = (GsEntry *) packet_open_direct_inline(0x11);
        tmp187->l[0] = 0x1000000000008002LL;
        tmp180 = h >> 4;
        tmp190 = tmp180;
        tmp187->l[1] = 0xE;
        tmp187++;
        tmp187->l[0] = (((s64) (pal << 5)) << 32) | (((s64) bw) << 48);
        tmp187->l[1] = 0x50;
        tmp187++;
        tmp187->l[0] = 0x1000000010LL;
        tmp187->l[1] = 0x52;
        tmp187++;
        tmp184 = tmp187;
        packet_close_inline(tmp184, 1);
        for (i = 0; ((s32) i) < WW; i++)
        {
            for (j = 0; j < tmp190; j++)
            {
                tmp187 = (GsEntry *) packet_open_direct(0);
                tmp187->l[0] = 0x1000000000000002LL;
                tmp187->l[1] = 0xE;
                tmp187++;
                tmp194 = i;
                tmp187->l[0] = (((s64) tmp194) << 36) | (((s64) (j << 4)) << 48);
                tmp187->l[1] = 0x51;
                tmp187++;
                tmp187->l[0] = 0;
                tmp187->l[1] = 0x53;
                tmp187++;
                tmp187->l[0] = 0x0800000000008040LL;
                tmp187->l[1] = 0;
                tmp187++;
                packet_close_inline((s32) tmp187, 1);
                tmp187 = (GsEntry *) packet_wait_next_inline();
                tmp187->h[0] = 0x40;
                tmp187->b[0xB] = 0;
                tmp187->b[0xF] = 0x50;
                tmp187->w[1] = ((u32) (0x10 * tmp183)) >> 4;
                tmp187->h[6] = 0x40;
                tmp183 += 0x400;
            }
        }
        tmp187 = (GsEntry *) packet_open_direct_inline(0x11);
        tmp187->l[0] = 0x1000000000008001LL;
        tmp187->l[1] = 0xE;
        tmp187++;
        tmp187->l[0] = 0;
        tmp187->l[1] = 0x3F;
        tmp187++;
        packet_close_inline((s32) tmp187, 1);
        return pal;
    }
}

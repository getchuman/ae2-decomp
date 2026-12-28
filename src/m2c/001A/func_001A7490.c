#include "common.h"
#include "m2c_macros.h"

s32 func_001AA5D8(void *);
s32 func_001A4350(s32);
s32 func_001A4370(s32) __attribute__((pure));
s32 func_0034C830(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
s32 func_001C85A8(void);
#include "gs_packet.h"
extern s8 D_003DF5C0[];

static inline s32 func_001A4350_inline(s32 a0) {
    return func_001A4350(a0);
}
static inline s32 func_001AA5D8_inline(void * a0) {
    return func_001AA5D8(a0);
}
static inline s32 func_001C85A8_inline(void) {
    return func_001C85A8();
}
static inline void func_001C8658_inline(s32 a0, s32 a1) {
    func_001C8658(a0, a1);
}
static inline s32 func_001C87E8_inline(s32 a0) {
    return func_001C87E8(a0);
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
    tmp183 = func_001AA5D8_inline(D_003DF5C0);
    if (0 == tmp183)
    {
        tmp196 = tmp186;
        return tmp196;
    }
    else
    {
        w = func_001A4350_inline(-1);
        tmp189 = -1;
        h = func_001A4370(tmp189);
        tmp193 = (0x3F + w) / 64;
        WW = w >> 4;
        tmp193 = tmp193;
        bw = tmp193;
        pal = func_0034C830(bw * (((s32) (h + 0x1F)) / 32));
        tmp187 = (GsEntry *) func_001C87E8_inline(0x11);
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
        func_001C8658_inline(tmp184, 1);
        for (i = 0; ((s32) i) < WW; i++)
        {
            for (j = 0; j < tmp190; j++)
            {
                tmp187 = (GsEntry *) func_001C87E8(0);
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
                func_001C8658_inline((s32) tmp187, 1);
                tmp187 = (GsEntry *) func_001C85A8_inline();
                tmp187->h[0] = 0x40;
                tmp187->b[0xB] = 0;
                tmp187->b[0xF] = 0x50;
                tmp187->w[1] = ((u32) (0x10 * tmp183)) >> 4;
                tmp187->h[6] = 0x40;
                tmp183 += 0x400;
            }
        }
        tmp187 = (GsEntry *) func_001C87E8_inline(0x11);
        tmp187->l[0] = 0x1000000000008001LL;
        tmp187->l[1] = 0xE;
        tmp187++;
        tmp187->l[0] = 0;
        tmp187->l[1] = 0x3F;
        tmp187++;
        func_001C8658_inline((s32) tmp187, 1);
        return pal;
    }
}

#include "common.h"

s32 sceMpegCreate(void *, void *, u32);
void sceIpuInit(void);
s32 sceIpuSync(s32, s32);
extern s32 D_005363FC;

s32 ipu_movie_create(s32 *ctx, void *work, u32 size, s32 start, s32 end) {
    sceMpegCreate(ctx, work, size);
    ctx[0x4C / 4] = -1;
    ctx[0x50 / 4] = start;
    ctx[0x54 / 4] = end;
    ctx[0x58 / 4] = 0;
    ctx[0x5C / 4] = 0;
    ctx[0x60 / 4] = 0;
    ctx[0x64 / 4] = 0;
    ctx[0x70 / 4] = 0;
    ctx[0x74 / 4] = 0;
    ctx[0x78 / 4] = 0;
    ctx[0x68 / 4] = 0;
    ctx[0x6C / 4] = 0;
    ctx[0x48 / 4] = 0;
    sceIpuInit();
    *(volatile u32 *)0x10002010 = 0x40000000;
    sceIpuSync(0, 0);
    *(volatile u32 *)0x10002000 = 0;
    sceIpuSync(0, 0);
#ifndef VERSION_SCPS_15025
    D_005363FC = 0;
#endif
    return 1;
}

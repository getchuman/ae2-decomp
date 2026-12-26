/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

extern s32 D_0060D988[];
extern s32 D_0060DA00[];
extern char D_00529308[];

s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);
s32 func_0036C5E0(const char *fmt, ...);

s32 sceDbcSetWorkAddr(s32 addr)
{
    D_0060DA00[1] = addr;
    if (sceSifCallRpc(D_0060D988, 0x80000904, 0, D_0060DA00, 0x400, D_0060DA00, 0x400, 0, 0) < 0) {
        func_0036C5E0(D_00529308);
        return 0;
    }
    return D_0060DA00[0];
}

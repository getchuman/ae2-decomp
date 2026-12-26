/* Adapted from ae3-decomp for the shorter polling interval. */
#include "common.h"

extern s32 D_004E0ED0;
extern s32 D_004E0EF0;
extern char D_00529548[];
extern u8 D_004E2090[];

void scePrintf(const char *fmt, ...);
s32 sceSifCheckStatRpc(void *cd);
s32 func_0036D378(s32 usec);

s32 sceCdSync(s32 mode)
{
    if (mode == 0) {
        if (D_004E0ED0 > 0)
            scePrintf(D_00529548);
        while (D_004E0EF0 != 0 || sceSifCheckStatRpc(D_004E2090) != 0)
            func_0036D378(60);
        return 0;
    }
    if (D_004E0EF0 != 0 || sceSifCheckStatRpc(D_004E2090) != 0)
        return 1;
    return 0;
}

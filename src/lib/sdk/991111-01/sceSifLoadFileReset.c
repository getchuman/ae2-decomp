#include "common.h"

extern void *memset(void *, s32, u32);

extern s32 D_004E4D50;
extern u8 D_006183E8[];

s32 sceSifLoadFileReset(void)
{
    D_004E4D50 = -1;
    memset(D_006183E8, 0, 4);
    return 0;
}

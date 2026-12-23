#include "common.h"

extern s32 D_004E4D38;
extern u8 D_00617F68[];
void *memset(void *, s32, u32);

s32 sceFsReset(void)
{
    D_004E4D38 = 0;
    memset(D_00617F68, 0, 4);
    return 0;
}

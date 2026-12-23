#include "common.h"

extern s32 D_004E0D90[];

s32 sceDmaGetChan(u32 i)
{
    if (i < 10) {
        return D_004E0D90[i];
    }
    return 0;
}

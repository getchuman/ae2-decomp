#include "common.h"

extern u32 D_005FEA10[];
extern u32 D_005FEE10[];
void FlushCache(s32);

static inline s32 palette_index(s32 i)
{
    s32 x = ((i & 16) >> 1) + (i & 7);
    s32 y = ((i & 8) >> 3) + ((i & 224) >> 4);
    return y * 16 + x;
}

void func_0034F060(void)
{
    s32 i;

    for (i = 0; i < 256; i++) {
        s32 a = (s32)(i * 4.5f + 16.0f);
        if (a < 0) a = 0;
        if (a > 128) a = 128;
        if (!i) a = 128;
        D_005FEA10[palette_index(i)] = ((u32)a << 24) | 0x785446;
    }
    for (i = 0; i < 256; i++) {
        s32 a = (s32)((i - 16) * 11.0f);
        if (a < 0) a = 0;
        if (a > 128) a = 128;
        if (!i) a = 96;
        D_005FEE10[palette_index(i)] = ((u32)(128 - a) << 24) | 0x785446;
    }
    FlushCache(0);
}

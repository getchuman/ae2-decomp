#include "common.h"

extern s32 memcmp(const void *, const void *, u32);

extern u8 D_004E44E8[];
extern u8 *D_004E4D54;
extern u8 D_006183E8[];

s32 _lf_version(void)
{
    u8 *b = D_004E44E8;
    u8 *a = D_006183E8;
    s32 ret = 0;

    if (memcmp(a, b, 4) != 0 && memcmp(a, D_004E4D54, 4) != 0) {
        ret = memcmp(b, D_004E4D54, 4) != 0;
    }
    return ret;
}

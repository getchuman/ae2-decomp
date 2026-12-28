/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"

s32 memcmp(const void *a, const void *b, u32 n);
extern u8 D_004E44E8[];
extern u8 D_00617F68[];
extern u8 *D_004E4D48;

s32 _fs_version(void)
{
    u8 *b = D_004E44E8;
    u8 *a = D_00617F68;
    s32 r = 0;

    if (memcmp(a, b, 4) != 0 && memcmp(a, D_004E4D48, 4) != 0) {
        r = memcmp(b, D_004E4D48, 4) != 0;
    }
    return r;
}

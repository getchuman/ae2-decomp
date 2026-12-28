#include "mmi.h"

extern s128 D_00512B30[], D_00512BB0[];

static inline s32 find_index(s128 key)
{
    /* Matching device: reload the entry after the sentinel check. */
    volatile s128 *p = D_00512B30;
    s32 i;

    for (i = 0; vec_is_nonzero(*p); i++, p++) {
        if (vec_equal(key, *p))
            return i;
    }
    return -1;
}

s128 func_00207548(s128 key)
{
    /* Matching device: keep the lookup result in v0 across the sign test. */
    register s32 index __asm__("$2") = find_index(key);

    __asm__("" : "+r"(index));
    if (index >= 0)
        return D_00512BB0[index];
    return key;
}

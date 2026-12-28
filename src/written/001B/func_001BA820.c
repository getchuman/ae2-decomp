#include "mmi.h"

extern s128 D_003B02A0[];

s32 func_001BA820(s128 name) {
    s128 *base = D_003B02A0;
    s128 *p = base + 1;
    s32 i;

    for (i = 0; i < 120; i++) {
        if (vec_equal(name, *p)) return i;
        p += 4;
    }
    return -1;
}

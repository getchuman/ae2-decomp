#include "mmi.h"

extern s128 D_003AF9D0[];

s32 func_001BA7C8(s128 name) {
    s128 *base = D_003AF9D0;
    s128 *p = base + 1;
    s32 i;

    for (i = 0; i < 47; i++) {
        if (vec_equal(name, *p)) return i;
        p += 3;
    }
    return -1;
}

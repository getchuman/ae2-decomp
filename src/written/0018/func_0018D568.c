#include "mmi.h"

extern s128 D_003B6770[];

s32 func_0018D568(s128 name) {
    s128 *p = &D_003B6770[0];
    s32 i;

    for (i = 0; i < 2; i++) {
        if (vec_equal(*p, name)) return i;
        p += 1;
    }
    return -1;
}

#include "mmi.h"

extern s128 *D_0053639C;

s32 settings_copy(s128 *out, s32 unused) {
    s128 *p = D_0053639C;
    s32 count = 0;
    while (vec_is_nonzero(*p)) {
        *out++ = *p++;
        *out++ = *p++;
        count++;
    }
    return count;
}

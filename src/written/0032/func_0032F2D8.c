#include "common.h"
#include "m2c_macros.h"

extern void *D_00535EC0;

s32 func_0032F2D8(u32 arg0)
{
    s32 i = 0;
    /* matching device: keep the count in v0 for the empty-list test. */
    register s32 n __asm__("$2") = M2C_FIELD(D_00535EC0, s32 *, 0x24);

    if (n > 0) {
        s32 limit = n;
        do {
            if (arg0 == M2C_FIELD(D_00535EC0, s32 *, 0x28 + i * 4))
                return i;
            i++;
        } while (i < limit);
    }
    return -1;
}

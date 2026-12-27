#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_00338E88(s128 *arg0, s32 arg1, s32 arg2) {
    /* Match the destination register before the count check. */
    register s128 *dst __asm__("$8") = arg0;
    s32 n = 0;
    s32 i;

    __asm__("" : "+r"(dst));
    for (i = 0; i < arg2; i++) {
        s128 v = script_arg(arg1 + i);
        *dst++ = v;
        if (vec_is_nonzero(v)) {
            n++;
        }
    }
    return n;
}

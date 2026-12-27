#include "common.h"

s32 func_00286178(s32 arg0) {
    s32 k = arg0;
    /* Matching device: keep the early return value in v0. */
    register s32 result __asm__("$2") = 0;
    if (k == 0) {
        goto done;
    }
    result = 1;
    if (k == result) {
        goto done;
    }
    return k == 2 ? 2 : -1;
done:
    /* Keep the shared early exit separate from the conditional return. */
    __asm__ volatile("" : : "r"(result));
    return result;
}

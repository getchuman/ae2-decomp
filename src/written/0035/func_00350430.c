#include "common.h"

extern s32 D_00535F38;

s32 func_00350430(s32 target, s32 step) {
    s32 current = D_00535F38;
    s32 lo = current - step;
    s32 hi = current + step;
    /* Matching device: retain the upper bound and the separate store paths. */
    __asm__("" : "+r"(hi));
    if (lo < target) {
        lo = target;
    }
    if (current < target) {
        if (target < hi) {
            __asm__ volatile("");
            D_00535F38 = target;
        } else {
            D_00535F38 = hi;
        }
    } else {
        D_00535F38 = lo;
    }
    return 0;
}

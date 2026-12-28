#include "common.h"

void func_00336868(s128 *, s128 *, s32);
typedef s32 (*Compare)(s32, s32);

void func_00336700(s128 *base, s32 stride, s32 low, s32 high, Compare cmp)
{
    s32 i, j;
    if (low < high) {
        i = low - 1;
        j = high;
        for (;;) {
            while (cmp(high, ++i)) {}
            /* Retail restores j before testing the result, so the callback
             * sees the same right index on every iteration. */
            do {
                s32 test = i < --j;
                j++;
                if (!test) goto done;
            } while (cmp(j, high));
            if (i >= j) break;
            func_00336868(&base[(u32)(i * stride) >> 4], &base[(u32)(j * stride) >> 4], stride);
        }
done:
        func_00336868(&base[(u32)(i * stride) >> 4], &base[(u32)(high * stride) >> 4], stride);
        func_00336700(base, stride, low, i - 1, cmp);
        func_00336700(base, stride, i + 1, high, cmp);
    }
}

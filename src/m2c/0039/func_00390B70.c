#include "common.h"

void func_00390B70(s32 *p, s32 *list, u32 *lo, u32 *hi) {
    u32 min = *lo;
    u32 max = *hi;

    while (*p != 0) {
        if (p[1] != 0) {
            u32 start = p[2];

            if (start != 0) {
                u32 end;

                if (list[0] != 0) {
                    ((s32 **) list[0])[list[1]++] = p;
                }
                if (start < min) {
                    min = start;
                }
                end = start + p[3];
                if (max < end) {
                    max = end;
                }
            }
        }
        p = (s32 *) ((s32) p + *p + 4);
    }
    *lo = min;
    *hi = max;
}

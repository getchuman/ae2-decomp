#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_00169308(s128, s128, s128);

s128 func_00169420(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s32 next;
    s128 start;
    s128 end;
    s32 heightBits;
    s32 nextIndex;
    s32 cursor;
    s32 i;
    s128 sum;

    sum = (s128) 0;
    start = mat_apply((void *)arg0, M2C_FIELD(arg2, s128 *, 0));
    heightBits = low_word(prot3w(start));
    i = 0;
    if (arg3 > 0) {
        cursor = arg2;
        do {
            nextIndex = i + 1;
            if (nextIndex >= arg3) {
                next = 0;
            } else {
                next = nextIndex;
            }
            start = mat_apply((void *)arg0, M2C_FIELD(cursor, s128 *, 0));
            end = mat_apply((void *)arg0, M2C_FIELD(((next * 0x10) + arg2), s128 *, 0));
            {
                s128 lo;
                s128 hi;
                s128 a;
                s128 b;
                s128 c;
                lo = pextlw(heightBits, start);
                b = pextlw(heightBits, end);
                hi = pcpyud(end, end);
                c = arg1;
                a = pcpyud(start, start);
                b = pcpyld(hi, b);
                a = pcpyld(a, lo);
                sum = vec_add(sum, func_00169308(a, b, c));
            }
            i += 1;
            cursor += 0x10;
        } while (i < arg3);
    }
    return sum;
}

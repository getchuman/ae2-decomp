#include "common.h"

s32 func_003131D0(f32 arg0, f32 arg1) {
    s32 n = arg1;
    s32 total = arg0;
    s32 first;
    s32 r;

    if (n == 0) {
        return 1;
    }
    first = total / (n * 2);
    r = first + (total - first) / n - 1;
    if (r <= 0) {
        r = 1;
    }
    return r;
}

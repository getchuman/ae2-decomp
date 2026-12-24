#include "common.h"

s32 func_0013AE60(s32 arg0, s32 arg1, s64 arg2) {
    s32 i;
    s64 v;
    for (i = 0; i < arg1; i++) {
        v = ((s64 *) arg0)[i];
        if ((s32) v == arg2) return 1;
    }
    return 0;
}

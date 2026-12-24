#include "common.h"

s32 func_00301DE0(s32);
s32 func_00301E70(s32);

s32 func_003021A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 i = arg1 + arg2;
    s32 n = func_00301DE0(arg0);
    s32 j;

    if (i < 0) {
        i = 0;
    }
    if (!(i < n - 1)) {
        i = n - 1;
    }
    if (arg0 == 7) {
        s32 *t = (s32 *) func_00301E70(7);
        for (j = i; j < n && j >= 0; j += arg2) {
            if (t[j] != 0) {
                return j;
            }
        }
    } else {
        s8 *t = (s8 *) func_00301E70(arg0);
        for (j = i; j < n && j >= 0; j += arg2) {
            if (t[j] != 0) {
                return j;
            }
        }
    }
    return arg1;
}

#include "common.h"

s32 func_002FB100(s32, s32);
s8 func_002FB200(s32, s32);

s32 func_002FB238(s32 obj, s32 start, s32 step) {
    s32 count = func_002FB100(obj, 0);
    s32 invalid = 0;
    s32 pos, last, i;

    if (step != 0) {
        pos = start + step;
        last = count - 1;
    } else {
        pos = start;
        last = count - 1;
        step = (last < pos) ? -1 : 1;
    }
    if (pos < 0) {
        pos = 0;
        invalid = -1;
    }
    if (pos > last) {
        pos = last;
        invalid = -1;
    }
    if (invalid != 0) {
        return -1;
    }
    i = pos;
    if (i >= count) {
        return -1;
    }
    if (i < 0) {
        goto failed;
    }
    do {
        if (func_002FB200(obj, i) == 1) {
            return i;
        }
        i += step;
        if (i >= count) {
            goto failed;
        }
    } while (i >= 0);
failed:
    return -1;
}

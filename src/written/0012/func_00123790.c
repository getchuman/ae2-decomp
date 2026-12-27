#include "common.h"

extern s32 func_001FEE60(void *);
extern s32 func_001FEEA8(void *);
extern void func_001227D8(void *, s128, s32);
extern s32 func_001FEFB8(void *, s32);

s32 func_00123790(void *obj, s32 flags) {
again:
    {
        s32 status = func_001FEE60(obj);
        if ((flags & 1) && !func_001FEEA8(obj)) {
            return 2;
        }
        if (status) {
            return 3;
        }
        if (!func_001FEEA8(obj)) {
            func_001227D8(obj, 0, 0);
        }
        func_001FEFB8(obj, flags);
    }
    if (!func_001FEEA8(obj)) {
        goto again;
    }
    return 1;
}

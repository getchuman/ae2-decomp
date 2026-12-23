#include "common.h"

s32 func_001B80F8(s32);
s32 func_001B8120(s32, s32, s32);

s32 func_001B8390(s32 arg0, s32 arg1, s32 arg2) {
    if (func_001B80F8(arg0) == 0) {
        return -1;
    }
    return func_001B8120(arg0, arg1, arg2 & 1);
}

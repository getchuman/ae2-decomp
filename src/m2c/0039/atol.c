#include "common.h"

s32 strtol(s32, s32, s32);

s32 atol(s32 arg0, s32 arg1, s32 arg2) {
    return strtol(arg0, 0, 0xA);
}

#include "common.h"

s32 light_new(s32, s128, s128, s128);

s32 light_add(s32 arg0, s128 arg1, s128 arg2) {
    return light_new(arg0, arg1, 0, arg2);
}

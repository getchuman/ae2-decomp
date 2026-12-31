#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

void *effect_follow(Effect *arg0, s32 arg1, s32 arg2, s32 arg3, s128 arg4) {
    if ((arg0 == NULL) || (arg0->state == 0)) {
        return arg0;
    }
    if (arg1 != 0) {
        arg0->follow = arg1;
        arg0->follow_offset = arg4;
    }
    if (arg2 != 0) {
        arg0->follow_up = arg2;
        arg0->turned = 1;
    }
    if (arg3 != 0) {
        arg0->follow_size = arg3;
    }
    return arg0;
}

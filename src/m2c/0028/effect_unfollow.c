#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

s32 effect_unfollow(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg0 == 0) || (arg0->state == 0)) {
        return arg0;
    }
    if (arg1 != 0) {
        arg0->follow = 0;
    }
    if (arg2 != 0) {
        arg0->follow_up = 0;
        arg0->turned = 0;
    }
    if (arg3 != 0) {
        arg0->follow_size = 0;
    }
    return arg0;
}

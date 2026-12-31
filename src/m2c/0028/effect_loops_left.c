#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

s32 effect_loops_left(Effect *arg0) {
    if ((arg0 == 0) || (arg0->state == 0)) {
        return 0;
    }
    return arg0->num_loop;
}

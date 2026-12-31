#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

void effect_set_loops(Effect *arg0, s32 arg1) {
    if ((arg0 != 0) && (arg0->state != 0)) {
        arg0->num_loop = arg1;
    }
}

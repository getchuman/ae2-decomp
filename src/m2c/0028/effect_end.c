#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

void effect_end(Effect *arg0) {
    s32 temp_v0;

    if ((arg0 != 0) && (arg0->state == 2) && ((temp_v0 = arg0->num_loop, (temp_v0 == 0)) || (temp_v0 >= 2))) {
        arg0->num_loop = 1;
    }
}

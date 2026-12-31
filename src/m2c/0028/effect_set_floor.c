#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

void *effect_set_floor(Effect *arg0, f32 fparg0) {
    if ((arg0 != NULL) && (arg0->state != 0)) {
        arg0->floor = fparg0;
        arg0->has_floor = 1;
    }
    return arg0;
}
